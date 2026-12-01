// rea decompile_all
// name: FUN_001dfa74
// address: 0x1dfa74
// body: available
// range: 0x1dfa74-0x1dfc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001dfa74(undefined8 param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
            undefined8 *param_7)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  int local_98 [4];
  undefined8 *local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  
  param_4 = param_4 + param_2;
  local_88 = (undefined8 *)0x0;
  puStack_80 = (undefined8 *)0x0;
  local_78 = 0;
  for (uVar7 = 0; uVar7 != (param_5 & ((int)param_5 >> 0x1f ^ 0xffffffffU)); uVar7 = uVar7 + 1) {
    uVar4 = uVar7 + 1 >> 1;
    uVar2 = -uVar4;
    if ((uVar7 & 1) == 0) {
      uVar2 = uVar4;
    }
    iVar1 = (int)param_5 / 2 + param_3 + uVar2;
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    iVar6 = param_2;
    while ((iVar6 < param_4 &&
           (uVar2 = FUN_001c464c(param_1,iVar6,iVar1), ((uVar2 ^ param_6) & 1) != 0))) {
      iVar6 = iVar6 + 1;
    }
    uVar5 = 0;
    for (; iVar6 < param_4; iVar6 = iVar6 + 1) {
      uVar2 = FUN_001c464c(param_1,iVar6,iVar1);
      uVar4 = (uint)uVar5;
      if (((uVar2 ^ param_6) & 1) == 0) {
        if (uVar4 == 2) {
          uVar5 = FUN_001e023c();
          if ((uVar5 & 1) != 0) {
            auVar8 = FUN_001e0228();
            uVar5 = FUN_001e0208(auVar8._0_8_,auVar8._8_8_,iVar6);
            if ((uVar5 & 1) != 0) goto LAB_001dfc0c;
          }
          local_98[0] = local_98[2];
          local_98[1] = 1;
          local_98[2] = 0;
          uVar5 = 1;
        }
        else if (uVar4 == 1) {
          uVar5 = 1;
          local_98[1] = local_98[1] + 1;
        }
        else {
          uVar5 = (long)(int)uVar4 + 1;
          local_98[uVar5] = local_98[uVar5] + 1;
        }
      }
      else {
        uVar2 = 2;
        if (uVar4 != 1) {
          uVar2 = uVar4;
        }
        uVar5 = (ulong)uVar2;
        local_98[(int)uVar2] = local_98[(int)uVar2] + 1;
      }
    }
    uVar5 = FUN_001e023c();
    if ((uVar5 & 1) != 0) {
      auVar8 = FUN_001e0228();
      uVar5 = FUN_001e0208(auVar8._0_8_,auVar8._8_8_,param_4);
      if ((uVar5 & 1) != 0) goto LAB_001dfc0c;
    }
  }
  if (local_88 == puStack_80) {
    uVar3 = 0;
  }
  else {
    uVar3 = *local_88;
    *(undefined4 *)(param_7 + 1) = *(undefined4 *)(local_88 + 1);
    *param_7 = uVar3;
LAB_001dfc0c:
    uVar3 = 1;
  }
  FUN_001ab3e8(&local_88);
  return uVar3;
}

