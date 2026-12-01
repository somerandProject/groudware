// rea decompile_all
// name: FUN_00457f98
// address: 0x457f98
// body: available
// range: 0x457f98-0x45817b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00457f98(long *param_1,long param_2,ulong param_3,undefined4 param_4)

{
  byte bVar1;
  ulong *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  bool bVar7;
  undefined8 local_58;
  long local_50;
  ulong local_48;
  
  if (param_3 == 0) {
    return;
  }
  local_48 = 0;
  bVar1 = *(byte *)((long)param_1 + 0xf);
  if (((bVar1 & 1) == 0) || (lVar5 = *param_1, lVar5 == 0)) {
    uVar3 = (ulong)(bVar1 >> 1);
    local_50 = 0;
    if (param_3 <= 0xf - (ulong)(bVar1 >> 1)) {
      FUN_0045988c((long)param_1 + uVar3,param_2);
      *(byte *)((long)param_1 + 0xf) = ((char)param_3 + (bVar1 >> 1)) * '\x02';
      goto LAB_0045815c;
    }
    puVar2 = (ulong *)FUN_004593dc(param_3 + uVar3);
    lVar5 = FUN_00457f90();
    uVar6 = lVar5 - uVar3;
    if (param_3 <= lVar5 - uVar3) {
      uVar6 = param_3;
    }
    local_48 = uVar6;
    memcpy((void *)((long)puVar2 + 0xd),param_1,uVar3);
    FUN_004598dc((long)puVar2 + 0xd + uVar3);
    param_3 = param_3 - uVar6;
    *puVar2 = uVar6 + uVar3;
    if (param_3 != 0) {
      bVar7 = true;
      goto LAB_004580a8;
    }
    *param_1 = (long)puVar2;
  }
  else {
    FUN_0045986c(param_1[1],&local_50,param_2,param_4);
    puVar2 = (ulong *)FUN_00457c6c(lVar5);
    uVar3 = FUN_0045817c(puVar2,&local_58,&local_48,param_3);
    uVar6 = local_48;
    if ((uVar3 & 1) != 0) {
      FUN_004598dc(local_58);
    }
    param_3 = param_3 - uVar6;
    if (param_3 == 0) {
      *param_1 = (long)puVar2;
      if (local_50 != 0) {
        *(ulong **)(local_50 + 0x48) = puVar2;
      }
      goto LAB_0045815c;
    }
    bVar7 = false;
LAB_004580a8:
    if ((DAT_004a16b0 & 1) == 0) {
      uVar3 = param_3;
      if ((param_3 < 0xff3) && (param_3 <= *puVar2 / 10)) {
        uVar3 = *puVar2 / 10;
      }
      uVar4 = FUN_00457d74(param_2 + uVar6,param_3,uVar3 - param_3);
      lVar5 = FUN_004598a4(uVar4,uVar4);
    }
    else {
      puVar2 = (ulong *)FUN_00457c48(puVar2);
      lVar5 = 0;
      if (param_3 <= *puVar2 / 10) {
        lVar5 = *puVar2 / 10 - param_3;
      }
      lVar5 = thunk_FUN_0045a2bc(puVar2,param_2 + uVar6,param_3,lVar5);
    }
    *param_1 = lVar5;
    if (!bVar7) {
      if (local_50 != 0) {
        *(long *)(local_50 + 0x48) = lVar5;
      }
      goto LAB_0045815c;
    }
  }
  param_1[1] = 0x100000000000000;
LAB_0045815c:
  FUN_00457cc8(&local_50);
  FUN_001d8cd4();
  return;
}

