// rea decompile_all
// name: FUN_00add3f8
// address: 0xadd3f8
// body: available
// range: 0xadd3f8-0xadd7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00add3f8(undefined8 *param_1,long *param_2,long *param_3,long param_4)

{
  undefined **ppuVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  undefined4 *puVar9;
  long *plVar10;
  long lVar11;
  long *local_120;
  long *local_118;
  undefined *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  undefined8 uStack_e8;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 auStack_90 [16];
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined8 uStack_68;
  
  puVar9 = *(undefined4 **)(*param_3 + 0x58);
  local_b8 = *(undefined4 *)(*param_3 + 0x60);
  local_c0 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    local_c0 = puVar9;
  }
  FUN_0121c414(auStack_90,&local_c0);
  plVar8 = param_2 + 0x7d;
                    /* try { // try from 00add45c to 00add467 has its CatchHandler @ 00add860 */
  iVar6 = FUN_00805740(plVar8,auStack_90);
  if ((iVar6 == (int)param_2[0x7e]) ||
     (plVar10 = *(long **)(*plVar8 + (long)iVar6 * 0x18 + 0x10), plVar10 == (long *)0x0)) {
    *param_1 = 0;
  }
  else {
    local_f0 = (undefined *)((long)&uStack_e8 + 4);
    uStack_e8 = 0;
                    /* try { // try from 00add494 to 00add4bb has its CatchHandler @ 00add83c */
    FUN_01092bb8(&local_c0,
                 "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgents.cpp",
                 0x4fc0000004d,&local_f0,1,&PTR_PTR_0141b4c0);
    FUN_0121c4d4(&local_f0);
    if (local_c0 != (undefined4 *)0x0) {
      local_70 = &DAT_0029b1fb;
      uStack_e8 = uRam000000000141b248;
      local_f0 = PTR_s_event_0141b240;
      uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 00add4f0 to 00add507 has its CatchHandler @ 00add850 */
      FUN_008bcf9c(&local_c0,&local_f0,&local_70,&PTR_s_callOut_0141b290);
      uStack_c8 = uRam000000000141b278;
      local_d0 = PTR_s_number_0141b270;
                    /* try { // try from 00add520 to 00add52f has its CatchHandler @ 00add828 */
      FUN_0121c350(&local_70,*(undefined8 *)(*param_3 + 0x80),0,0x7fffffff);
                    /* try { // try from 00add530 to 00add53f has its CatchHandler @ 00add818 */
      FUN_010832b0(&local_f0,&local_70);
      FUN_0121c4d4(&local_70);
      local_80 = &DAT_0029b1fb;
      uStack_68 = uStack_c8;
      local_70 = local_d0;
      local_78 = 3;
                    /* try { // try from 00add560 to 00add56f has its CatchHandler @ 00add808 */
      FUN_008ad3f0(&local_c0,&local_70,&local_80,&uStack_e8);
      FUN_0121c4d4(&uStack_e8);
      uStack_e8 = uRam000000000141b2d8;
      local_f0 = PTR_s_callMediaType_0141b2d0;
      local_70 = &DAT_0029b1fb;
      uStack_68._0_4_ = 3;
      ppuVar1 = &PTR_s_audioOnly_0141b2f0;
      if (*(char *)(param_4 + 1) != '\0' || *(char *)(param_4 + 2) != '\0') {
        ppuVar1 = &PTR_s_videoAndAudio_0141b2e0;
      }
                    /* try { // try from 00add5b8 to 00add5c7 has its CatchHandler @ 00add850 */
      FUN_008bcf9c(&local_c0,&local_f0,&local_70,ppuVar1);
      lVar11 = *param_3;
      local_110 = &DAT_0029bbf5;
      local_108 = 3;
      uStack_f8 = _DAT_0141b288;
      local_100 = PTR_DAT_0141b280;
                    /* try { // try from 00add5f4 to 00add64f has its CatchHandler @ 00add84c */
      iVar6 = FUN_006b734c(lVar11 + 0x70,&local_110);
      bVar5 = iVar6 != *(int *)(lVar11 + 0x78);
      lVar2 = 0;
      if (bVar5) {
        lVar2 = *(long *)(lVar11 + 0x70) + (long)iVar6 * 0x28 + 0x10;
      }
      local_70 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_68._4_4_,3);
      puVar3 = &DAT_0145a308;
      if (bVar5) {
        puVar3 = (undefined8 *)(lVar2 + 8);
      }
      uStack_e8 = uStack_f8;
      local_f0 = local_100;
      FUN_008ad3f0(&local_c0,&local_f0,&local_70,puVar3);
    }
    FUN_0109275c(&local_c0);
                    /* try { // try from 00add66c to 00add673 has its CatchHandler @ 00add804 */
    if ((*(char *)(plVar10[0x61] + 0x1e4) != '\0') &&
       (uVar7 = (**(code **)(*param_2 + 0x10))(param_2), (uVar7 & 1) == 0)) {
                    /* try { // try from 00add67c to 00add683 has its CatchHandler @ 00add800 */
      FUN_00a95248(&local_c0,plVar10[0x61]);
                    /* try { // try from 00add684 to 00add68f has its CatchHandler @ 00add7f0 */
      iVar6 = FUN_00805740(plVar8,&local_c0);
      if (iVar6 != (int)param_2[0x7e]) {
        plVar8 = *(long **)(*plVar8 + (long)iVar6 * 0x18 + 0x10);
        if (plVar8 != (long *)0x0) {
          local_118 = (long *)*param_3;
          if (local_118 != (long *)0x0) {
            *(int *)((long)local_118 + 0xa4) = *(int *)((long)local_118 + 0xa4) + 1;
          }
                    /* try { // try from 00add6d0 to 00add6df has its CatchHandler @ 00add7dc */
          (**(code **)(*plVar8 + 0x18))(param_1,plVar8,&local_118,param_4);
          plVar8 = local_118;
          if (local_118 != (long *)0x0) {
            if ((int)local_118[0x14] - 1U < 2) {
                    /* try { // try from 00add6f8 to 00add6ff has its CatchHandler @ 00add7d8 */
              FUN_0096ea60(local_118);
            }
            iVar6 = *(int *)((long)plVar8 + 0xa4);
            iVar4 = iVar6 + -1;
            *(int *)((long)plVar8 + 0xa4) = iVar4;
            if (iVar4 == 0 || iVar6 < 1) {
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
          FUN_0121c4d4(&local_c0);
          goto LAB_00add730;
        }
      }
      FUN_0121c4d4(&local_c0);
    }
    local_120 = (long *)*param_3;
    if (local_120 != (long *)0x0) {
      *(int *)((long)local_120 + 0xa4) = *(int *)((long)local_120 + 0xa4) + 1;
    }
                    /* try { // try from 00add780 to 00add793 has its CatchHandler @ 00add82c */
    (**(code **)(*plVar10 + 0x18))(param_1,plVar10,&local_120,param_4);
    plVar8 = local_120;
    if (local_120 != (long *)0x0) {
      if ((int)local_120[0x14] - 1U < 2) {
                    /* try { // try from 00add7ac to 00add7b3 has its CatchHandler @ 00add7ec */
        FUN_0096ea60(local_120);
      }
      iVar6 = *(int *)((long)plVar8 + 0xa4);
      iVar4 = iVar6 + -1;
      *(int *)((long)plVar8 + 0xa4) = iVar4;
      if (iVar4 == 0 || iVar6 < 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
LAB_00add730:
  FUN_0121c4d4(auStack_90);
  return;
}

