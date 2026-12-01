// rea decompile_all
// name: FUN_001ce900
// address: 0x1ce900
// body: available
// range: 0x1ce900-0x1ceaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ce900(byte *param_1,uint param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int local_80 [32];
  
  local_80[0x1a] = 0;
  local_80[0x1b] = 0;
  local_80[0x18] = 0;
  local_80[0x19] = 0;
  local_80[0x1e] = 0;
  local_80[0x1f] = 0;
  local_80[0x1c] = 0;
  local_80[0x1d] = 0;
  local_80[0x12] = 0;
  local_80[0x13] = 0;
  local_80[0x10] = 0;
  local_80[0x11] = 0;
  local_80[0x16] = 0;
  local_80[0x17] = 0;
  local_80[0x14] = 0;
  local_80[0x15] = 0;
  local_80[10] = 0;
  local_80[0xb] = 0;
  local_80[8] = 0;
  local_80[9] = 0;
  local_80[0xe] = 0;
  local_80[0xf] = 0;
  local_80[0xc] = 0;
  local_80[0xd] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  for (uVar6 = 0; (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) != uVar6; uVar6 = uVar6 + 1) {
    uVar11 = (ulong)(param_1[uVar6] >> 1) & 0x7c;
    *(int *)((long)local_80 + uVar11) = *(int *)((long)local_80 + uVar11) + 1;
  }
  iVar5 = 0;
  iVar7 = 0;
  for (lVar9 = 0; lVar9 != 0x20; lVar9 = lVar9 + 1) {
    iVar12 = (int)lVar9;
    iVar8 = local_80[lVar9];
    if (local_80[lVar9] <= iVar5) {
      iVar12 = iVar7;
      iVar8 = iVar5;
    }
    iVar5 = iVar8;
    iVar7 = iVar12;
  }
  iVar12 = 0;
  iVar8 = 0;
  for (lVar9 = 0; lVar9 != 0x20; lVar9 = lVar9 + 1) {
    iVar13 = (int)lVar9 - iVar7;
    iVar2 = iVar13 * iVar13 * local_80[lVar9];
    iVar13 = (int)lVar9;
    if (iVar2 <= iVar12) {
      iVar13 = iVar8;
      iVar2 = iVar12;
    }
    iVar12 = iVar2;
    iVar8 = iVar13;
  }
  iVar12 = iVar8;
  if (iVar7 <= iVar8) {
    iVar12 = iVar7;
    iVar7 = iVar8;
  }
  if (2 < iVar7 - iVar12) {
    iVar7 = iVar7 + -1;
    iVar8 = 1;
    iVar13 = -1;
    for (lVar9 = (long)iVar7; iVar12 < lVar9; lVar9 = lVar9 + -1) {
      iVar2 = (int)lVar9 - iVar12;
      iVar2 = iVar2 * iVar2 * iVar8 * (iVar5 - local_80[lVar9]);
      iVar4 = (int)lVar9;
      if (iVar2 <= iVar13) {
        iVar2 = iVar13;
        iVar4 = iVar7;
      }
      iVar7 = iVar4;
      iVar8 = iVar8 + 1;
      iVar13 = iVar2;
    }
    if (-1 < iVar7 * 8) {
      uVar3 = (uint)param_1[1];
      uVar14 = (uint)*param_1;
      for (lVar9 = 2; uVar10 = uVar3, uVar6 = lVar9 - 1, (long)uVar6 < (long)(int)(param_2 - 1);
          lVar9 = lVar9 + 1) {
        bVar1 = param_1[lVar9];
        uVar11 = uVar6 >> 3 & 0x1fffffff;
        *(byte *)(param_3 + uVar11) =
             *(byte *)(param_3 + uVar11) |
             ((int)((uVar10 * 4 - uVar14) - (uint)bVar1) >> 1 < iVar7 * 8) <<
             (ulong)(~(uint)uVar6 & 7);
        uVar3 = (uint)bVar1;
        uVar14 = uVar10;
      }
      return 1;
    }
  }
  return 0;
}

