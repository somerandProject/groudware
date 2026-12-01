// rea decompile_all
// name: FUN_001e9564
// address: 0x1e9564
// body: available
// range: 0x1e9564-0x1e966b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e9564(int param_1,int param_2,uint param_3,int param_4,long param_5,undefined1 *param_6)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ushort *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int aiStack_20000 [32766];
  int local_8 [2];
  
  iVar1 = param_4 >> 0x10;
  iVar4 = iVar1;
  if (iVar1 < 2) {
    iVar4 = 1;
  }
  iVar11 = 1;
  if (-1 < param_4) {
    iVar11 = iVar1 + 1;
  }
  local_8[0] = 0;
  if (iVar4 * param_2 != 0) {
    local_8[0] = 0x10000 / (iVar4 * param_2);
  }
  local_8[1] = 0;
  if (iVar11 * param_2 != 0) {
    local_8[1] = 0x10000 / (iVar11 * param_2);
  }
  if (0 < param_1) {
    iVar4 = 0;
    do {
      uVar3 = ((int)(param_3 + param_4) >> 0x10) - ((int)param_3 >> 0x10);
      if ((int)uVar3 < 2) {
        uVar3 = 1;
      }
      uVar5 = (ulong)uVar3;
      lVar2 = (long)((ulong)param_3 << 0x20) >> 0x30;
      if (uVar3 < 8) {
        uVar7 = 0;
        iVar11 = 0;
LAB_001e9644:
        lVar10 = uVar5 - uVar7;
        puVar6 = (ushort *)(param_5 + (uVar7 + lVar2) * 2);
        do {
          lVar10 = lVar10 + -1;
          iVar11 = iVar11 + (uint)*puVar6;
          puVar6 = puVar6 + 1;
        } while (lVar10 != 0);
      }
      else {
        uVar7 = uVar5 & 0x7ffffff8;
        puVar8 = (undefined8 *)(param_5 + 8 + lVar2 * 2);
        iVar11 = 0;
        iVar12 = 0;
        iVar13 = 0;
        iVar14 = 0;
        iVar15 = 0;
        iVar16 = 0;
        iVar17 = 0;
        iVar18 = 0;
        uVar9 = uVar7;
        do {
          uVar19 = puVar8[-1];
          uVar20 = *puVar8;
          uVar9 = uVar9 - 8;
          puVar8 = puVar8 + 2;
          iVar11 = iVar11 + (uint)(ushort)uVar19;
          iVar12 = iVar12 + (uint)(ushort)((ulong)uVar19 >> 0x10);
          iVar13 = iVar13 + (uint)(ushort)((ulong)uVar19 >> 0x20);
          iVar14 = iVar14 + (uint)(ushort)((ulong)uVar19 >> 0x30);
          iVar15 = iVar15 + (uint)(ushort)uVar20;
          iVar16 = iVar16 + (uint)(ushort)((ulong)uVar20 >> 0x10);
          iVar17 = iVar17 + (uint)(ushort)((ulong)uVar20 >> 0x20);
          iVar18 = iVar18 + (uint)(ushort)((ulong)uVar20 >> 0x30);
        } while (uVar9 != 0);
        iVar11 = iVar15 + iVar11 + iVar16 + iVar12 + iVar17 + iVar13 + iVar18 + iVar14;
        if (uVar7 != uVar5) goto LAB_001e9644;
      }
      iVar4 = iVar4 + 1;
      *param_6 = (char)((uint)(local_8[(int)(uVar3 - iVar1)] * iVar11) >> 0x10);
      param_6 = param_6 + 1;
      param_3 = param_3 + param_4;
    } while (iVar4 != param_1);
  }
  return;
}

