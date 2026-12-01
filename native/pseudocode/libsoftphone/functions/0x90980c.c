// rea decompile_all
// name: FUN_0090980c
// address: 0x90980c
// body: available
// range: 0x90980c-0x909aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090980c(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  undefined1 auStack_88 [16];
  long *local_78;
  undefined1 auStack_70 [16];
  byte *local_60;
  uint local_58;
  
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1e18) + 0x18))
            (&local_60,*(long *)(DAT_014693a0 + 0x130) + 0x1e18);
  iVar6 = FUN_009cbc30(&local_60);
  iVar7 = FUN_00905320(param_1);
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1ea8) + 0x18))
            (&local_60,*(long *)(DAT_014693a0 + 0x130) + 0x1ea8);
  uVar8 = local_58;
  if (1 < (int)local_58) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_00909918:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_58) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_58 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      bVar5 = true;
      goto LAB_00909950;
    }
  }
  else {
    pbVar10 = local_60;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar3 = *pbVar10;
      bVar4 = *pbVar11;
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar8 != uVar12) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar9 != 0));
    if (*pcVar2 == '\0') goto LAB_00909918;
  }
  if (local_58 == 1) {
    bVar5 = *local_60 == 0x31;
  }
  else {
    bVar5 = false;
  }
LAB_00909950:
  if (!(bool)(iVar6 != 0 | bVar5)) {
    iVar6 = 1;
  }
  if (((iVar6 != 0) && (iVar6 <= iVar7)) && (uVar8 = *(uint *)(param_1 + 0x90), 0 < (int)uVar8)) {
    uVar9 = 0;
    do {
      FUN_0121c350(auStack_70,*(long *)(param_1 + 0x88) + uVar9 * 0x20,0,0x7fffffff);
                    /* try { // try from 009099b4 to 009099bf has its CatchHandler @ 00909b14 */
      iVar6 = FUN_0090fba8((long *)(param_1 + 0x88),auStack_70);
      if ((iVar6 != *(int *)(param_1 + 0x90)) &&
         (uVar12 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + (long)iVar6 * 0x20 + 0x10) + 0x10
                            ), 0 < (int)uVar12)) {
        lVar14 = 0;
        do {
          plVar13 = *(long **)(*(long *)(*(long *)(*(long *)(param_1 + 0x88) + uVar9 * 0x20 + 0x10)
                                        + 8) + lVar14);
                    /* try { // try from 00909a0c to 00909a13 has its CatchHandler @ 00909b18 */
          iVar6 = (**(code **)(*plVar13 + 0xa0))(plVar13);
          if (iVar6 == 10) {
            local_78 = (long *)plVar13[1];
            plVar13 = *(long **)(DAT_014693a0 + 0x7e8);
            if (local_78 != (long *)0x0) {
              *(int *)((long)local_78 + 0xa4) = *(int *)((long)local_78 + 0xa4) + 1;
            }
            local_58 = 0x24;
            local_60 = (byte *)0x2930bb;
                    /* try { // try from 00909a60 to 00909a6b has its CatchHandler @ 00909b04 */
            FUN_0121c414(auStack_88,&local_60);
                    /* try { // try from 00909a74 to 00909a83 has its CatchHandler @ 00909af4 */
            (**(code **)(*plVar13 + 200))(plVar13,&local_78,auStack_88);
            FUN_0121c4d4(auStack_88);
            plVar13 = local_78;
            if (local_78 != (long *)0x0) {
              if ((int)local_78[0x14] - 1U < 2) {
                    /* try { // try from 00909aa4 to 00909aab has its CatchHandler @ 00909af0 */
                FUN_0096ea60(local_78);
              }
              iVar6 = *(int *)((long)plVar13 + 0xa4);
              iVar7 = iVar6 + -1;
              *(int *)((long)plVar13 + 0xa4) = iVar7;
              if (iVar7 == 0 || iVar6 < 1) {
                (**(code **)(*plVar13 + 8))(plVar13);
              }
            }
            FUN_0121c4d4(auStack_70);
            return;
          }
          lVar14 = lVar14 + 8;
        } while ((ulong)uVar12 * 8 != lVar14);
      }
      FUN_0121c4d4(auStack_70);
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar8);
  }
  return;
}

