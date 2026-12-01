// rea decompile_all
// name: FUN_00eace20
// address: 0xeace20
// body: available
// range: 0xeace20-0xeacfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00eace20(long *param_1,undefined8 *param_2,undefined8 *param_3)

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
  ulong uVar15;
  byte *pbVar16;
  void *pvVar17;
  byte *pbVar18;
  undefined8 uVar19;
  byte *local_50;
  undefined8 uStack_48;
  
  uVar7 = FUN_00eaf670();
  uVar11 = *(uint *)(param_1 + 1);
  uVar15 = (ulong)uVar7;
  if (uVar7 == uVar11) {
    pbVar18 = (byte *)*param_2;
    uVar12 = *(uint *)(pbVar18 + -4);
  }
  else {
    pbVar18 = (byte *)*param_2;
    pbVar13 = *(byte **)(*param_1 + (-(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar15 << 4));
    uVar12 = *(uint *)(pbVar18 + -4);
    uVar4 = *(uint *)(pbVar13 + -4);
    pbVar16 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar16 = pbVar13;
    }
    pbVar13 = (byte *)&DAT_002bc31a;
    if (pbVar18 != (byte *)0x0) {
      pbVar13 = pbVar18;
    }
    uVar8 = uVar12;
    if ((int)uVar4 <= (int)uVar12) {
      uVar8 = uVar4;
    }
    uVar14 = (ulong)uVar8;
    if (uVar8 != 0) {
      do {
        uVar14 = uVar14 - 1;
        bVar5 = *pbVar16;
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
      } while ((*pcVar3 == '\0') && (pbVar16 = pbVar16 + 1, pbVar13 = pbVar13 + 1, uVar14 != 0));
      if (*pcVar3 != '\0') goto LAB_00eacf1c;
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
      uVar19 = *param_3;
      lVar1 = *param_1 + (long)(int)uVar7 * 0x10;
      pvVar17 = *(void **)(lVar1 + 8);
      *param_3 = 0;
      *(undefined8 *)(lVar1 + 8) = uVar19;
      if (pvVar17 == (void *)0x0) {
        return param_1;
      }
      FUN_0122c6f4(pvVar17);
      operator_delete(pvVar17);
      return param_1;
    }
  }
LAB_00eacf1c:
  uVar19 = *param_3;
  if (uVar12 != 0) {
    FUN_013a0a00(1,pbVar18 + -8);
    uVar11 = *(uint *)(param_1 + 1);
  }
  local_50 = pbVar18;
  uStack_48 = uVar19;
  if ((int)uVar11 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00eacf44 to 00eacf6f has its CatchHandler @ 00eacfec */
    FUN_00eae08c(param_1,uVar15,0,&local_50);
  }
  else {
    FUN_00eae304(param_1,uVar15,0,&local_50);
  }
  if (*(int *)(local_50 + -4) != 0) {
    pbVar16 = local_50 + -8;
    iVar9 = FUN_013a0a00(0xffffffff,pbVar16);
    if (iVar9 == 1) {
      operator_delete__(pbVar16);
    }
  }
  *param_3 = 0;
  return param_1;
}

