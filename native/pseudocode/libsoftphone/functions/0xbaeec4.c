// rea decompile_all
// name: FUN_00baeec4
// address: 0xbaeec4
// body: available
// range: 0xbaeec4-0xbaf2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00baeec4(undefined4 *param_1,long param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  long *plVar16;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  byte *local_a0;
  uint local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [20];
  int local_6c;
  undefined4 *local_68;
  undefined4 local_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  plVar16 = (long *)*param_3;
  if ((plVar16 == (long *)0x0) || ((int)plVar16[1] != 1)) {
LAB_00baf2bc:
    *param_1 = 0;
    local_a0 = (byte *)0x0;
    local_98 = 0;
    FUN_0121c414(param_1 + 2,&local_a0);
  }
  else {
    *(int *)((long)plVar16 + 0xa4) = *(int *)((long)plVar16 + 0xa4) + 1;
                    /* try { // try from 00baef1c to 00baef2b has its CatchHandler @ 00baf334 */
    local_58 = plVar16;
    (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0x1e18) + 0x18))
              (&local_a0,*(long *)(param_2 + 0x130) + 0x1e18);
    iVar6 = FUN_009cbc30(&local_a0);
                    /* try { // try from 00baef34 to 00baef57 has its CatchHandler @ 00baf330 */
    iVar7 = FUN_00905214(param_2 + 0x358);
    (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0x1ea8) + 0x18))
              (&local_a0,*(long *)(param_2 + 0x130) + 0x1ea8);
    uVar8 = local_98;
    if (1 < (int)local_98) {
      uVar8 = 2;
    }
    uVar12 = (ulong)uVar8;
    if (uVar8 == 0) {
LAB_00baefe4:
      pcVar1 = &DAT_002cdcd4;
      if (1 < (int)local_98) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (local_98 != 2) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') goto LAB_00baeff8;
      bVar5 = true;
    }
    else {
      pbVar13 = local_a0;
      pbVar14 = &DAT_00278081;
      do {
        uVar12 = uVar12 - 1;
        bVar3 = *pbVar13;
        bVar4 = *pbVar14;
        uVar8 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar8 = (uint)bVar3;
        }
        uVar15 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar15 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar15 <= uVar8) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar8 != uVar15) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar12 != 0));
      if (*pcVar2 == '\0') goto LAB_00baefe4;
LAB_00baeff8:
      if (local_98 == 1) {
        bVar5 = *local_a0 == 0x31;
      }
      else {
        bVar5 = false;
      }
    }
    if (!(bool)(iVar6 != 0 | bVar5)) {
      iVar6 = 1;
    }
    local_68 = &DAT_002bc31a;
    if ((undefined4 *)plVar16[0xb] != (undefined4 *)0x0) {
      local_68 = (undefined4 *)plVar16[0xb];
    }
    local_60 = (undefined4)plVar16[0xc];
                    /* try { // try from 00baf054 to 00baf05b has its CatchHandler @ 00baf328 */
    lVar10 = FUN_009cd33c(*(undefined8 *)(param_2 + 0x128),&local_68);
    if (lVar10 == 0) {
LAB_00baf1f8:
      if ((iVar6 == 0) || (iVar7 < iVar6)) {
        if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00baf294 to 00baf29b has its CatchHandler @ 00baf2f4 */
          FUN_0096ea60(plVar16);
        }
        iVar6 = *(int *)((long)plVar16 + 0xa4);
        iVar7 = iVar6 + -1;
        *(int *)((long)plVar16 + 0xa4) = iVar7;
        if (iVar7 == 0 || iVar6 < 1) {
          (**(code **)(*plVar16 + 8))(plVar16);
        }
        goto LAB_00baf2bc;
      }
      local_c8 = 0x4f;
      local_d0 = "rejecting incoming call because the limit of concurrent calls has been reached\n";
                    /* try { // try from 00baf218 to 00baf21f has its CatchHandler @ 00baf31c */
      FUN_00c30fe4(&local_d0);
      *param_1 = 1;
      local_a0 = (byte *)0x2a880c;
      local_98 = 0x2a;
                    /* try { // try from 00baf23c to 00baf247 has its CatchHandler @ 00baf318 */
      FUN_0121c414(param_1 + 2,&local_a0);
      if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00baf258 to 00baf25f has its CatchHandler @ 00baf2f8 */
        FUN_0096ea60(plVar16);
      }
    }
    else {
      local_a0 = (byte *)0x2a270c;
      local_98 = 0xb;
                    /* try { // try from 00baf07c to 00baf09f has its CatchHandler @ 00baf32c */
      uVar8 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_a0,0xffffffff);
      if (((int)uVar8 < 0) ||
         (lVar11 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar8 * 8), lVar11 == 0)) {
        lVar11 = FUN_0122c33c();
      }
      if (*(int *)(*(char **)(lVar11 + 8) + -4) == 1) {
        bVar5 = **(char **)(lVar11 + 8) == '0';
      }
      else {
        bVar5 = false;
      }
                    /* try { // try from 00baf0c4 to 00baf0cb has its CatchHandler @ 00baf324 */
      iVar9 = FUN_008f9d90(lVar10);
      if (iVar9 == 3) {
LAB_00baf184:
        if ((bool)(iVar7 < 1 | bVar5 ^ 1U)) goto LAB_00baf1f8;
        local_b8 = 0x31;
        local_c0 = "rejecting incoming call as call waiting disabled\n";
                    /* try { // try from 00baf1ac to 00baf1b3 has its CatchHandler @ 00baf314 */
        FUN_00c30fe4(&local_c0);
        *param_1 = 1;
        local_a0 = (byte *)0x2c9d79;
        local_98 = 0x15;
                    /* try { // try from 00baf1d0 to 00baf1db has its CatchHandler @ 00baf310 */
        FUN_0121c414(param_1 + 2,&local_a0);
        if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00baf1ec to 00baf1f3 has its CatchHandler @ 00baf2f0 */
          FUN_0096ea60(plVar16);
        }
      }
      else {
                    /* try { // try from 00baf0d4 to 00baf0df has its CatchHandler @ 00baf320 */
        FUN_00bd5888(&local_a0,lVar10);
        if (local_6c != 3) {
          FUN_0121c4d4(auStack_80);
          FUN_0121c4d4(auStack_90);
          FUN_0121c4d4(&local_a0);
          goto LAB_00baf184;
        }
        local_a8 = 0x3c;
        local_b0 = "rejecting incoming call because incoming calls are disabled\n";
                    /* try { // try from 00baf100 to 00baf107 has its CatchHandler @ 00baf300 */
        FUN_00c30fe4(&local_b0);
        *param_1 = 2;
        local_50 = "incoming calls are disabled";
        local_48 = 0x1b;
                    /* try { // try from 00baf124 to 00baf12f has its CatchHandler @ 00baf2fc */
        FUN_0121c414(param_1 + 2,&local_50);
        FUN_0121c4d4(auStack_80);
        FUN_0121c4d4(auStack_90);
        FUN_0121c4d4(&local_a0);
        if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00baf15c to 00baf163 has its CatchHandler @ 00baf2ec */
          FUN_0096ea60(plVar16);
        }
      }
    }
    iVar6 = *(int *)((long)plVar16 + 0xa4);
    iVar7 = iVar6 + -1;
    *(int *)((long)plVar16 + 0xa4) = iVar7;
    if (iVar7 == 0 || iVar6 < 1) {
      (**(code **)(*plVar16 + 8))(plVar16);
    }
  }
  return;
}

