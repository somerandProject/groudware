// rea decompile_all
// name: FUN_0090aa04
// address: 0x90aa04
// body: available
// range: 0x90aa04-0x90ae9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090aa04(ulong *param_1,long param_2,long *param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  uint uVar16;
  long *plVar17;
  long *plVar18;
  long *local_108;
  undefined4 *apuStack_100 [2];
  undefined8 local_f0;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined6 uStack_dc;
  char *local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  int local_b8;
  long *local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  long *local_88;
  long *local_80;
  int local_78 [2];
  undefined1 auStack_70 [16];
  ulong local_60;
  int local_58;
  
  plVar17 = DAT_014693a0;
  local_80 = *(long **)(*param_3 + 8);
  if (local_80 != (long *)0x0) {
    *(int *)((long)local_80 + 0xa4) = *(int *)((long)local_80 + 0xa4) + 1;
  }
                    /* try { // try from 0090aa5c to 0090aa67 has its CatchHandler @ 0090af4c */
  (**(code **)(*plVar17 + 0x260))(local_78,plVar17,&local_80);
  plVar17 = local_80;
  if (local_80 != (long *)0x0) {
    if ((int)local_80[0x14] - 1U < 2) {
                    /* try { // try from 0090aa80 to 0090aa87 has its CatchHandler @ 0090aeec */
      FUN_0096ea60(local_80);
    }
    iVar11 = *(int *)((long)plVar17 + 0xa4);
    iVar6 = iVar11 + -1;
    *(int *)((long)plVar17 + 0xa4) = iVar6;
    if (iVar6 == 0 || iVar11 < 1) {
      (**(code **)(*plVar17 + 8))(plVar17);
    }
  }
  local_88 = (long *)*param_3;
  *param_3 = 0;
                    /* try { // try from 0090aab4 to 0090aac3 has its CatchHandler @ 0090af24 */
  FUN_00906eb4(param_1,param_2,&local_88);
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  uVar10 = *(uint *)(param_2 + 0x70);
  uVar14 = *param_1;
  local_88 = (long *)0xffffffffffffffff;
  uVar8 = 0;
  if (0 < (int)uVar10) {
    uVar16 = uVar10;
    do {
      uVar5 = uVar16 >> 1;
      uVar1 = uVar16 + ~uVar5;
      uVar12 = *(ulong *)(*(long *)(*(long *)(param_2 + 0x68) + (long)(int)(uVar5 + uVar8) * 8) + 8)
      ;
      pcVar2 = &DAT_002cdcd4;
      if (uVar14 <= uVar12) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar12 != uVar14) {
        pcVar3 = pcVar2;
      }
      uVar16 = uVar5;
      if (*pcVar3 < '\0') {
        uVar8 = uVar5 + uVar8 + 1;
        uVar16 = uVar1;
      }
    } while (0 < (int)uVar16);
  }
  if (uVar8 != uVar10) {
    plVar17 = *(long **)(*(long *)(param_2 + 0x68) + (long)(int)uVar8 * 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar14 <= (ulong)plVar17[1]) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (plVar17[1] != uVar14) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') goto LAB_0090ab80;
  }
                    /* try { // try from 0090ab78 to 0090aba7 has its CatchHandler @ 0090af64 */
  plVar17 = (long *)FUN_009292d0();
LAB_0090ab80:
  if (local_78[0] == 0) {
                    /* try { // try from 0090abd8 to 0090abeb has its CatchHandler @ 0090af64 */
    uVar14 = (**(code **)(*plVar17 + 0x168))(plVar17);
    if (((uVar14 & 1) == 0) || (iVar11 = FUN_00905214(param_2), iVar11 != 1)) {
                    /* try { // try from 0090ac40 to 0090ac47 has its CatchHandler @ 0090af64 */
      (**(code **)(*plVar17 + 0xf8))(plVar17);
    }
    else {
      plVar18 = (long *)DAT_014693a0[0xfd];
                    /* try { // try from 0090abfc to 0090ac33 has its CatchHandler @ 0090aee4 */
      uVar8 = FUN_00906608(param_2,param_1);
      if (((int)uVar8 < 0) || (*(int *)(param_2 + 0x90) <= (int)uVar8)) {
        local_f0 = &local_e4;
        uStack_e8 = 0;
        local_e4 = 0;
      }
      else {
        FUN_0121c350(&local_f0,*(long *)(param_2 + 0x88) + (ulong)uVar8 * 0x20,0,0x7fffffff);
      }
                    /* try { // try from 0090ac60 to 0090ac6f has its CatchHandler @ 0090aed8 */
      (**(code **)(*plVar18 + 0xd0))(plVar18,&local_f0,1);
      FUN_0121c4d4(&local_f0);
                    /* try { // try from 0090ac84 to 0090ac87 has its CatchHandler @ 0090aed4 */
      uVar9 = (**(code **)(*DAT_014693a0 + 0x3a0))();
                    /* try { // try from 0090ac94 to 0090ac9f has its CatchHandler @ 0090aed0 */
      uVar8 = (**(code **)(*plVar17 + 0xb8))(plVar17,uVar9);
      puVar15 = (undefined4 *)plVar17[0x11];
      local_a0 = (undefined4)plVar17[0x12];
      local_a8 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        local_a8 = puVar15;
      }
                    /* try { // try from 0090acc8 to 0090acd3 has its CatchHandler @ 0090aecc */
      uVar10 = FUN_00adc450(DAT_014693a0[0xfc],&local_a8,uVar9);
      local_f0._0_4_ = 0x101;
      if ((uVar8 & uVar10 & 1) == 0) {
        local_f0._0_4_ = 1;
      }
                    /* try { // try from 0090acf8 to 0090ad07 has its CatchHandler @ 0090aec8 */
      (**(code **)(*(long *)DAT_014693a0[0xdc] + 0x18))
                (&local_b0,(long *)DAT_014693a0[0xdc],plVar17 + 0x11,8000);
                    /* try { // try from 0090ad10 to 0090ad1f has its CatchHandler @ 0090aea0 */
      (**(code **)(*plVar17 + 0x170))(plVar17,&local_f0,&local_b0);
      if (local_b0 != (long *)0x0) {
        (**(code **)(*local_b0 + 0x10))();
      }
      local_b0 = (long *)0xffffffffffffffff;
    }
  }
  else {
    FUN_0121c350(auStack_98,auStack_70,0,0x7fffffff);
                    /* try { // try from 0090abb8 to 0090abc3 has its CatchHandler @ 0090af00 */
    (**(code **)(*plVar17 + 0xd0))(plVar17,local_78[0] == 2,auStack_98);
    FUN_0121c4d4(auStack_98);
  }
  uVar14 = *param_1;
  uStack_c8 = 10;
  local_d0 = "pushCallId";
                    /* try { // try from 0090ad54 to 0090ad9f has its CatchHandler @ 0090af60 */
  iVar11 = FUN_006b734c(uVar14 + 0x70,&local_d0);
  bVar7 = iVar11 != *(int *)(uVar14 + 0x78);
  lVar13 = 0;
  if (bVar7) {
    lVar13 = *(long *)(uVar14 + 0x70) + (long)iVar11 * 0x28 + 0x10;
  }
  puVar4 = &DAT_0145a308;
  if (bVar7) {
    puVar4 = (undefined8 *)(lVar13 + 8);
  }
  FUN_0121c350(&local_c0,puVar4,0,0x7fffffff);
  if (local_b8 == 0) {
    local_e4 = 0;
    uStack_e0 = 0;
    local_f0._4_4_ = 0;
    uStack_e8 = 0;
    uStack_de = 0;
    uStack_dc = 0;
    local_f0._0_4_ = 1;
                    /* try { // try from 0090adc8 to 0090adcf has its CatchHandler @ 0090aef8 */
    FUN_0104fb8c(&local_f0,*(undefined8 *)(*param_1 + 0x20));
    local_60 = (ulong)&local_f0 | 4;
    local_58 = (int)local_f0 + -1;
                    /* try { // try from 0090ade4 to 0090adef has its CatchHandler @ 0090aef0 */
    FUN_0121cc9c(&local_c0,&local_60);
  }
  apuStack_100[0] = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    apuStack_100[0] = local_c0;
  }
  local_108 = (long *)*param_1;
  lVar13 = DAT_014693a0[0xe5];
  if (local_108 != (long *)0x0) {
    *(int *)((long)local_108 + 0xa4) = *(int *)((long)local_108 + 0xa4) + 1;
  }
                    /* try { // try from 0090ae24 to 0090ae2f has its CatchHandler @ 0090af0c */
  FUN_00b80088(lVar13,apuStack_100,&local_108);
  plVar17 = local_108;
  if (local_108 != (long *)0x0) {
    if ((int)local_108[0x14] - 1U < 2) {
                    /* try { // try from 0090ae48 to 0090ae4f has its CatchHandler @ 0090aee8 */
      FUN_0096ea60(local_108);
    }
    iVar11 = *(int *)((long)plVar17 + 0xa4);
    iVar6 = iVar11 + -1;
    *(int *)((long)plVar17 + 0xa4) = iVar6;
    if (iVar6 == 0 || iVar11 < 1) {
      (**(code **)(*plVar17 + 8))(plVar17);
    }
  }
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(auStack_70);
  return;
}

