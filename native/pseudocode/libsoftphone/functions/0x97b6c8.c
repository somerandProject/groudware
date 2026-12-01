// rea decompile_all
// name: FUN_0097b6c8
// address: 0x97b6c8
// body: available
// range: 0x97b6c8-0x97bab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097b6c8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  long lVar13;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [18];
  char local_d6;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  int local_68;
  byte *local_60;
  undefined4 local_58;
  byte *local_50;
  undefined8 uStack_48;
  
  uStack_108 = param_2[1];
  local_110 = *param_2;
  (**(code **)(*DAT_014693a0 + 600))(auStack_100,DAT_014693a0,&local_110,param_3);
  uStack_128 = param_2[1];
  local_130 = *param_2;
                    /* try { // try from 0097b724 to 0097b733 has its CatchHandler @ 0097bac8 */
  FUN_009171a8(&local_118,&local_130,param_3);
                    /* try { // try from 0097b734 to 0097b883 has its CatchHandler @ 0097bae0 */
  lVar13 = FUN_012374b4();
  local_118[8] = lVar13;
  FUN_0096db5c();
  *(long *)(local_118[0x10] + 0x98) = lVar13;
  FUN_0096b804();
  (**(code **)(*(long *)(DAT_014693a0[0x26] + 0x1ef0) + 0x18))
            (&local_50,DAT_014693a0[0x26] + 0x1ef0);
  uVar8 = (uint)uStack_48;
  if (1 < (int)(uint)uStack_48) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_0097b804:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_48) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)uStack_48 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_0097b884;
  }
  else {
    pbVar10 = local_50;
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
    if (*pcVar2 == '\0') goto LAB_0097b804;
  }
  if (((((uint)uStack_48 != 1) || (*local_50 != 0x31)) && (local_d6 != '\0')) &&
     ((int)local_118[1] == 1)) {
    local_60 = &DAT_002aa829;
    uStack_48 = 0x11;
    local_50 = (byte *)0x2992cc;
    local_58 = 1;
    FUN_006b67d8(local_118,&local_50,&local_60);
  }
LAB_0097b884:
  if (local_68 != 0) {
                    /* try { // try from 0097b88c to 0097b897 has its CatchHandler @ 0097bac4 */
    FUN_0096a9c8(&local_50,&local_118);
    pbVar10 = local_50;
    if (local_50 == (byte *)0x0) {
      local_60 = (byte *)0x0;
    }
    else {
      local_60 = local_50;
      iVar7 = *(int *)(local_50 + 0xa4) + 1;
      *(int *)(local_50 + 0xa4) = iVar7;
      if (*(int *)(local_50 + 0xa0) - 1U < 2) {
                    /* try { // try from 0097b8bc to 0097b8c3 has its CatchHandler @ 0097bab8 */
        FUN_0096ea60(local_50);
        iVar7 = *(int *)(pbVar10 + 0xa4);
      }
      *(int *)(pbVar10 + 0xa4) = iVar7 + -1;
      if (iVar7 + -1 == 0 || iVar7 < 1) {
        (**(code **)(*(long *)pbVar10 + 8))(pbVar10);
      }
    }
                    /* try { // try from 0097b8f0 to 0097b943 has its CatchHandler @ 0097bad0 */
    piVar6 = (int *)FUN_0073a84c(pbVar10 + 0x10,&PTR_s_customAlert_013cf3b8);
    if (*piVar6 != 1) {
      if (*piVar6 - 1U < 3) {
        FUN_01096c14(piVar6);
      }
      *piVar6 = 1;
      *(int **)(piVar6 + 2) = piVar6 + 5;
      piVar6[4] = 0;
      piVar6[5] = 0;
    }
    FUN_0121cbc8(piVar6 + 2,auStack_70,0,0x7fffffff);
    if (pbVar10 != (byte *)0x0) {
      if (*(int *)(pbVar10 + 0xa0) - 1U < 2) {
                    /* try { // try from 0097b958 to 0097b95f has its CatchHandler @ 0097bab4 */
        FUN_0096ea60(pbVar10);
      }
      iVar7 = *(int *)(pbVar10 + 0xa4);
      iVar5 = iVar7 + -1;
      *(int *)(pbVar10 + 0xa4) = iVar5;
      if (iVar5 == 0 || iVar7 < 1) {
        (**(code **)(*(long *)pbVar10 + 8))(pbVar10);
      }
    }
  }
                    /* try { // try from 0097b998 to 0097b9bf has its CatchHandler @ 0097bae0 */
  if (((int)local_118[1] == 1) && (FUN_00916d24(local_118,auStack_c0), (int)local_118[1] == 1)) {
    FUN_0097cad8(local_118,auStack_100);
  }
  FUN_0096a9c8(&local_50,&local_118);
  pbVar10 = local_50;
  if (local_50 == (byte *)0x0) {
    *param_1 = 0;
  }
  else {
    iVar5 = *(int *)(local_50 + 0xa0);
    iVar7 = *(int *)(local_50 + 0xa4);
    *param_1 = local_50;
    iVar7 = iVar7 + 1;
    *(int *)(local_50 + 0xa4) = iVar7;
    if (iVar5 - 1U < 2) {
                    /* try { // try from 0097b9e4 to 0097b9eb has its CatchHandler @ 0097bac0 */
      FUN_0096ea60(local_50);
      iVar7 = *(int *)(pbVar10 + 0xa4);
    }
    *(int *)(pbVar10 + 0xa4) = iVar7 + -1;
    if (iVar7 + -1 == 0 || iVar7 < 1) {
      (**(code **)(*(long *)pbVar10 + 8))(pbVar10);
    }
  }
  if (local_118 != (long *)0x0) {
    if ((int)local_118[0x14] - 1U < 2) {
                    /* try { // try from 0097ba34 to 0097ba3b has its CatchHandler @ 0097babc */
      FUN_0096ea60(local_118);
    }
    iVar7 = *(int *)((long)local_118 + 0xa4);
    iVar5 = iVar7 + -1;
    *(int *)((long)local_118 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar7 < 1) {
      (**(code **)(*local_118 + 8))(local_118);
    }
  }
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  FUN_0122c6f4(auStack_b0);
  FUN_006772d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_f8);
  return;
}

