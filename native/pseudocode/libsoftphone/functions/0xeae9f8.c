// rea decompile_all
// name: FUN_00eae9f8
// address: 0xeae9f8
// body: available
// range: 0xeae9f8-0xeaec07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00eae9f8(long *param_1,undefined8 *param_2,long *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulong uVar17;
  void *pvVar18;
  long lVar19;
  long local_50;
  long local_48;
  byte *local_40;
  uint local_38;
  
  uVar6 = FUN_00eaec1c();
  uVar17 = (ulong)uVar6;
  if (uVar6 == *(uint *)(param_1 + 1)) {
    pbVar13 = (byte *)*param_2;
    uVar14 = *(uint *)(param_2 + 1);
  }
  else {
    lVar12 = *param_1;
    uVar14 = *(uint *)(param_2 + 1);
    pbVar15 = *(byte **)(lVar12 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar17 << 4));
    pbVar13 = (byte *)*param_2;
    uVar3 = *(uint *)(pbVar15 + -4);
    pbVar16 = (byte *)&DAT_002bc31a;
    if (pbVar15 != (byte *)0x0) {
      pbVar16 = pbVar15;
    }
    pbVar15 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar15 = pbVar13;
    }
    uVar9 = uVar14;
    if ((int)uVar3 <= (int)uVar14) {
      uVar9 = uVar3;
    }
    uVar8 = (ulong)uVar9;
    if (uVar9 != 0) {
      do {
        uVar8 = uVar8 - 1;
        bVar4 = *pbVar16;
        bVar5 = *pbVar15;
        uVar9 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar9 = (uint)bVar4;
        }
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar10 <= uVar9) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar9 != uVar10) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar16 = pbVar16 + 1, pbVar15 = pbVar15 + 1, uVar8 != 0));
      if (*pcVar2 != '\0') goto LAB_00eaeaf0;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar14 <= (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != uVar14) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      lVar19 = *param_3;
      if (*(int *)(lVar19 + -4) != 0) {
        FUN_013a0a00(1,lVar19 + -8);
        lVar12 = *param_1;
      }
      lVar12 = lVar12 + (long)(int)uVar6 * 0x10;
      lVar11 = *(long *)(lVar12 + 8);
      *(long *)(lVar12 + 8) = lVar19;
      iVar7 = *(int *)(lVar11 + -4);
      goto joined_r0x00eaec00;
    }
  }
LAB_00eaeaf0:
  local_40 = (byte *)&DAT_002bc31a;
  if (pbVar13 != (byte *)0x0) {
    local_40 = pbVar13;
  }
  local_38 = uVar14;
  local_50 = FUN_0121b4a8(&local_40);
  local_48 = *param_3;
  if (*(int *)(local_48 + -4) != 0) {
    FUN_013a0a00(1,local_48 + -8);
  }
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00eaeb34 to 00eaeb5f has its CatchHandler @ 00eaec08 */
    FUN_00eaed30(param_1,uVar17,0,&local_50);
  }
  else {
    FUN_00eaf078(param_1,uVar17,0,&local_50);
  }
  if (*(int *)(local_48 + -4) != 0) {
    pvVar18 = (void *)(local_48 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar18);
    if (iVar7 == 1) {
      operator_delete__(pvVar18);
    }
  }
  iVar7 = *(int *)(local_50 + -4);
  lVar11 = local_50;
joined_r0x00eaec00:
  if (iVar7 != 0) {
    iVar7 = FUN_013a0a00(0xffffffff,(void *)(lVar11 + -8));
    if (iVar7 == 1) {
      operator_delete__((void *)(lVar11 + -8));
    }
  }
  return param_1;
}

