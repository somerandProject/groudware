// rea decompile_all
// name: FUN_00a597cc
// address: 0xa597cc
// body: available
// range: 0xa597cc-0xa59b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a597cc(long *param_1,undefined8 *param_2,ulong param_3,ulong param_4)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  byte *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  byte *local_70;
  int iStack_68;
  undefined4 uStack_64;
  byte *local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  
  lVar8 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar8 + 0x4340) + 0x18))(&local_60,lVar8 + 0x4340);
  uVar6 = (uint)uStack_58;
  if (1 < (int)(uint)uStack_58) {
    uVar6 = 2;
  }
  uVar9 = (ulong)uVar6;
  if (uVar6 == 0) {
LAB_00a598a0:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_58) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if ((uint)uStack_58 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_00a598b4;
  }
  else {
    pbVar12 = local_60;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar4 = *pbVar12;
      bVar5 = *pbVar11;
      uVar6 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar6 = (uint)bVar4;
      }
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar10 <= uVar6) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar6 != uVar10) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') && (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar9 != 0));
    if (*pcVar3 == '\0') goto LAB_00a598a0;
LAB_00a598b4:
    if ((uint)uStack_58 != 1) {
      return;
    }
    if (*local_60 != 0x31) {
      return;
    }
  }
  local_80 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_80 = (undefined4 *)*param_2;
  }
  local_78 = *(undefined4 *)(param_2 + 1);
  lVar8 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_80);
  if (lVar8 == 0) {
    return;
  }
  plVar1 = (long *)(lVar8 + 0x10);
  local_60 = (byte *)0x2c0544;
  uStack_58 = CONCAT44(uStack_58._4_4_,0xf);
  uVar6 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  pbVar12 = *(byte **)(lVar8 + 8);
  if (*(int *)(pbVar12 + -4) != 0) {
    FUN_013a0a00(1,pbVar12 + -8);
  }
  uStack_58 = CONCAT44(uStack_58._4_4_,0x14);
  local_60 = (byte *)0x2a5527;
                    /* try { // try from 00a5996c to 00a5998f has its CatchHandler @ 00a59b80 */
  uVar6 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  pbVar11 = *(byte **)(lVar8 + 8);
  if (*(int *)(pbVar11 + -4) != 0) {
    FUN_013a0a00(1,pbVar11 + -8);
  }
  if ((param_3 & 1) != 0) {
    lVar8 = *param_1;
    uStack_88 = 0x18;
    local_90 = "deleteAfterSentInSeconds";
                    /* try { // try from 00a599c4 to 00a599cb has its CatchHandler @ 00a59b50 */
    iVar7 = FUN_006b734c(lVar8 + 0x70,&local_90);
    if ((iVar7 == *(int *)(lVar8 + 0x78)) && (iVar7 = *(int *)(pbVar12 + -4), iVar7 != 0)) {
      uStack_58 = CONCAT44(uStack_64,iVar7);
      local_48 = 0;
                    /* try { // try from 00a599f4 to 00a59a43 has its CatchHandler @ 00a59b4c */
      local_70 = pbVar12;
      iStack_68 = iVar7;
      local_60 = pbVar12;
      uVar9 = FUN_01051e1c(&local_48,0xffffffff80000000,0x7fffffff,&local_60,&local_70);
      if (((uVar9 & 1) != 0) && ((iStack_68 == 0 && ((int)local_48 != 0)))) {
        uStack_98 = 0x18;
        local_a0 = "deleteAfterSentInSeconds";
        local_a8 = *(undefined4 *)(pbVar12 + -4);
        local_b0 = pbVar12;
        FUN_006b67d8(*param_1,&local_a0,&local_b0);
      }
    }
  }
  if ((param_4 & 1) != 0) {
    lVar8 = *param_1;
    uStack_b8 = 0x1d;
    local_c0 = "deleteAfterDisplayedInSeconds";
                    /* try { // try from 00a59a60 to 00a59a67 has its CatchHandler @ 00a59b50 */
    iVar7 = FUN_006b734c(lVar8 + 0x70,&local_c0);
    if (iVar7 == *(int *)(lVar8 + 0x78)) {
      iVar7 = *(int *)(pbVar11 + -4);
      if (iVar7 == 0) goto LAB_00a59b08;
      uStack_58 = CONCAT44(uStack_64,iVar7);
      local_48 = 0;
                    /* try { // try from 00a59a90 to 00a59adf has its CatchHandler @ 00a59b48 */
      local_70 = pbVar11;
      iStack_68 = iVar7;
      local_60 = pbVar11;
      uVar9 = FUN_01051e1c(&local_48,0xffffffff80000000,0x7fffffff,&local_60,&local_70);
      if ((((uVar9 & 1) != 0) && (iStack_68 == 0)) && ((int)local_48 != 0)) {
        uStack_c8 = 0x1d;
        local_d0 = "deleteAfterDisplayedInSeconds";
        local_d8 = *(undefined4 *)(pbVar11 + -4);
        local_e0 = pbVar11;
        FUN_006b67d8(*param_1,&local_d0,&local_e0);
      }
    }
  }
  if (*(int *)(pbVar11 + -4) != 0) {
    iVar7 = FUN_013a0a00(0xffffffff,pbVar11 + -8);
    if (iVar7 == 1) {
      operator_delete__(pbVar11 + -8);
    }
  }
LAB_00a59b08:
  if (*(int *)(pbVar12 + -4) != 0) {
    iVar7 = FUN_013a0a00(0xffffffff,pbVar12 + -8);
    if (iVar7 == 1) {
      operator_delete__(pbVar12 + -8);
    }
  }
  return;
}

