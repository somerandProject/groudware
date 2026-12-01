// rea decompile_all
// name: FUN_010d5030
// address: 0x10d5030
// body: available
// range: 0x10d5030-0x10d5243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010d5030(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  byte *pbVar17;
  void *pvVar18;
  byte *pbVar19;
  undefined8 uVar20;
  byte *local_50;
  undefined8 uStack_48;
  
  uVar7 = FUN_010cf19c();
  uVar11 = *(uint *)(param_1 + 1);
  uVar16 = (ulong)uVar7;
  if (uVar7 == uVar11) {
    pbVar19 = (byte *)*param_2;
    uVar12 = *(uint *)(pbVar19 + -4);
  }
  else {
    pbVar19 = (byte *)*param_2;
    pbVar13 = *(byte **)(*param_1 + (-(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4));
    uVar12 = *(uint *)(pbVar19 + -4);
    uVar4 = *(uint *)(pbVar13 + -4);
    pbVar17 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar17 = pbVar13;
    }
    pbVar13 = (byte *)&DAT_002bc31a;
    if (pbVar19 != (byte *)0x0) {
      pbVar13 = pbVar19;
    }
    uVar8 = uVar12;
    if ((int)uVar4 <= (int)uVar12) {
      uVar8 = uVar4;
    }
    uVar14 = (ulong)uVar8;
    if (uVar8 != 0) {
      do {
        uVar14 = uVar14 - 1;
        bVar5 = *pbVar17;
        bVar6 = *pbVar13;
        uVar8 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar8 = (uint)bVar5;
        }
        uVar10 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar10 = (uint)bVar6;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar10 <= uVar8) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar8 != uVar10) {
          pcVar3 = pcVar2;
        }
      } while ((*pcVar3 == '\0') && (pbVar17 = pbVar17 + 1, pbVar13 = pbVar13 + 1, uVar14 != 0));
      if (*pcVar3 != '\0') goto LAB_010d512c;
    }
    pcVar2 = &DAT_002cdcd4;
    if ((int)uVar12 <= (int)uVar4) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (uVar4 != uVar12) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') {
      uVar20 = *param_3;
      lVar1 = *param_1 + (long)(int)uVar7 * 0x10;
      pvVar18 = *(void **)(lVar1 + 8);
      *param_3 = 0;
      *(undefined8 *)(lVar1 + 8) = uVar20;
      if (pvVar18 == (void *)0x0) {
        return param_1;
      }
      plVar15 = *(long **)((long)pvVar18 + 0x20);
      if ((plVar15 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,plVar15 + 1), iVar9 == 1)) {
                    /* try { // try from 010d520c to 010d5213 has its CatchHandler @ 010d5244 */
        (**(code **)(*plVar15 + 0x10))(plVar15);
        iVar9 = FUN_013a0a00(0xffffffff,(long)plVar15 + 0xc);
        if (iVar9 == 1) {
          (**(code **)(*plVar15 + 8))(plVar15);
        }
      }
      operator_delete(pvVar18);
      return param_1;
    }
  }
LAB_010d512c:
  uVar20 = *param_3;
  if (uVar12 != 0) {
    FUN_013a0a00(1,pbVar19 + -8);
    uVar11 = *(uint *)(param_1 + 1);
  }
  local_50 = pbVar19;
  uStack_48 = uVar20;
  if ((int)uVar11 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 010d5154 to 010d517f has its CatchHandler @ 010d5248 */
    FUN_010d5280(param_1,uVar16,0,&local_50);
  }
  else {
    FUN_010d54f8(param_1,uVar16,0,&local_50);
  }
  if (*(int *)(local_50 + -4) != 0) {
    pbVar17 = local_50 + -8;
    iVar9 = FUN_013a0a00(0xffffffff,pbVar17);
    if (iVar9 == 1) {
      operator_delete__(pbVar17);
    }
  }
  *param_3 = 0;
  return param_1;
}

