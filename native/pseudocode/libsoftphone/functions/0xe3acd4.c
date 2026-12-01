// rea decompile_all
// name: FUN_00e3acd4
// address: 0xe3acd4
// body: available
// range: 0xe3acd4-0xe3aeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e3acd4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  long *plVar15;
  ulong uVar16;
  void *pvVar17;
  undefined8 uVar18;
  long local_50;
  undefined8 uStack_48;
  byte *local_40;
  uint local_38;
  
  uVar7 = FUN_00e3b210();
  uVar16 = (ulong)uVar7;
  if (uVar7 == *(uint *)(param_1 + 1)) {
    pbVar12 = (byte *)*param_2;
    local_38 = *(uint *)(param_2 + 1);
  }
  else {
    local_38 = *(uint *)(param_2 + 1);
    pbVar13 = *(byte **)(*param_1 + (-(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4));
    pbVar12 = (byte *)*param_2;
    uVar4 = *(uint *)(pbVar13 + -4);
    pbVar14 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar14 = pbVar13;
    }
    pbVar13 = (byte *)&DAT_002bc31a;
    if (pbVar12 != (byte *)0x0) {
      pbVar13 = pbVar12;
    }
    uVar10 = local_38;
    if ((int)uVar4 <= (int)local_38) {
      uVar10 = uVar4;
    }
    uVar9 = (ulong)uVar10;
    if (uVar10 != 0) {
      do {
        uVar9 = uVar9 - 1;
        bVar5 = *pbVar14;
        bVar6 = *pbVar13;
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
        uVar11 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar11 = (uint)bVar6;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar11 <= uVar10) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar10 != uVar11) {
          pcVar3 = pcVar2;
        }
      } while ((*pcVar3 == '\0') && (pbVar14 = pbVar14 + 1, pbVar13 = pbVar13 + 1, uVar9 != 0));
      if (*pcVar3 != '\0') goto LAB_00e3adcc;
    }
    pcVar2 = &DAT_002cdcd4;
    if ((int)local_38 <= (int)uVar4) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (uVar4 != local_38) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') {
      uVar18 = *param_3;
      lVar1 = *param_1 + (long)(int)uVar7 * 0x10;
      pvVar17 = *(void **)(lVar1 + 8);
      *param_3 = 0;
      *(undefined8 *)(lVar1 + 8) = uVar18;
      if (pvVar17 == (void *)0x0) {
        return param_1;
      }
      plVar15 = *(long **)((long)pvVar17 + 0x18);
      if ((plVar15 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar15 + 1), iVar8 == 1)) {
                    /* try { // try from 00e3aeac to 00e3aeb3 has its CatchHandler @ 00e3aeec */
        (**(code **)(*plVar15 + 0x10))(plVar15);
        iVar8 = FUN_013a0a00(0xffffffff,(long)plVar15 + 0xc);
        if (iVar8 == 1) {
          (**(code **)(*plVar15 + 8))(plVar15);
        }
      }
      FUN_00e3bcf4(pvVar17);
      operator_delete(pvVar17);
      return param_1;
    }
  }
LAB_00e3adcc:
  local_40 = (byte *)&DAT_002bc31a;
  if (pbVar12 != (byte *)0x0) {
    local_40 = pbVar12;
  }
  uVar18 = *param_3;
  local_50 = FUN_0121b4a8(&local_40);
  uStack_48 = uVar18;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00e3adf8 to 00e3ae23 has its CatchHandler @ 00e3aef0 */
    FUN_00e3b324(param_1,uVar16,0,&local_50);
  }
  else {
    FUN_00e3b59c(param_1,uVar16,0,&local_50);
  }
  if (*(int *)(local_50 + -4) != 0) {
    pvVar17 = (void *)(local_50 + -8);
    iVar8 = FUN_013a0a00(0xffffffff,pvVar17);
    if (iVar8 == 1) {
      operator_delete__(pvVar17);
    }
  }
  *param_3 = 0;
  return param_1;
}

