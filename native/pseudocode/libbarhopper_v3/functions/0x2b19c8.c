// rea decompile_all
// name: FUN_002b19c8
// address: 0x2b19c8
// body: available
// range: 0x2b19c8-0x2b1b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b19c8(undefined8 param_1,long param_2,long param_3,undefined8 param_4,int param_5)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lStack_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  long local_80;
  undefined4 local_78;
  undefined4 local_74;
  int iStack_70;
  char cStack_6c;
  undefined1 local_68;
  undefined1 local_67;
  
  lVar1 = *(long *)(param_2 + 8);
  iStack_70 = (int)((ulong)*(undefined8 *)(param_2 + 0x15) >> 0x18);
  cStack_6c = (char)((ulong)*(undefined8 *)(param_2 + 0x15) >> 0x38);
  local_78 = (undefined4)*(undefined8 *)(param_2 + 0x10);
  local_74 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
  local_68 = (undefined1)*(undefined4 *)(param_2 + 0x20);
  local_67 = *(undefined1 *)(param_2 + 0x24);
  lVar13 = *(long *)(param_3 + 8);
  lVar10 = *(long *)(param_3 + 0x18);
  uStack_90 = *(undefined8 *)(param_3 + 0x28);
  local_98 = *(undefined8 *)(param_3 + 0x20);
  uVar2 = *(undefined4 *)(param_3 + 0x30);
  lStack_a8 = lVar13;
  local_a0 = lVar10;
  local_88 = uVar2;
  local_80 = lVar1;
  if (cStack_6c == '\0') {
    FUN_002b1c28(param_1,&local_80,&lStack_a8,param_4);
  }
  else {
    iVar9 = (int)param_4;
    memset((void *)(lVar10 + (long)iVar9 * 4),0,
           -(ulong)((uint)(param_5 - iVar9) >> 0x1f) & 0xfffffffc00000000 |
           (ulong)(uint)(param_5 - iVar9) << 2);
    iVar8 = iStack_70;
    uVar7 = local_74;
    uVar6 = local_78;
    iVar4 = (int)local_98;
    if (0 < (int)local_98) {
      iVar5 = (int)uStack_90;
      lVar11 = (long)(int)uStack_90;
      iVar14 = 0;
      uVar15 = 0;
      iVar12 = 0;
      iVar3 = iStack_70 * 0x10;
      do {
        FUN_003d4efc(lVar1 + iVar9 + (long)iVar14,iVar8,uVar6,uVar7,iVar12,param_4,param_5,
                     lVar13 + lVar11 * iVar9 + (uVar15 & 0xffffffc0),iVar5,uVar2,lVar10,0x80,4);
        iVar12 = iVar12 + 0x10;
        uVar15 = uVar15 + 0x40;
        iVar14 = iVar14 + iVar3;
      } while (iVar12 < iVar4);
    }
  }
  return;
}

