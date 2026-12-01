// rea decompile_all
// name: FUN_00a48a6c
// address: 0xa48a6c
// body: available
// range: 0xa48a6c-0xa49023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a48a6c(long *param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  long *plVar2;
  undefined ***pppuVar3;
  uint unaff_w25;
  long lVar4;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined7 uStack_348;
  undefined1 local_341;
  undefined7 uStack_340;
  long *local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  long *local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined7 uStack_2e8;
  undefined1 local_2e1;
  undefined7 uStack_2e0;
  long *local_2d8;
  long local_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  void *local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined4 local_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [28];
  char local_1fc;
  long *local_1f8;
  long *plStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined7 uStack_1d0;
  undefined1 local_1c9;
  undefined7 uStack_1c8;
  long *local_1c0;
  long local_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined7 uStack_188;
  undefined1 local_181;
  undefined7 uStack_180;
  long *local_178;
  undefined **local_168;
  long *plStack_160;
  undefined8 local_158;
  undefined7 local_150;
  undefined1 uStack_149;
  undefined7 uStack_148;
  undefined ***local_140;
  undefined *local_138;
  undefined4 local_130;
  long *local_128;
  long *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined7 uStack_100;
  undefined1 local_f9;
  undefined7 uStack_f8;
  long *local_f0;
  long local_e8;
  undefined1 *puStack_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  long *local_d0;
  long *plStack_c8;
  undefined8 local_c0;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  long local_90;
  undefined1 *puStack_88;
  undefined4 local_80;
  undefined1 local_7c [28];
  
  if (*(int *)(param_3 + 0x68) != 0 || *(int *)(param_3 + 0x78) != 0) {
    (**(code **)(*param_1 + 0xa0))(auStack_278,param_1);
    if (local_1fc != '\0') {
                    /* try { // try from 00a48acc to 00a48ad7 has its CatchHandler @ 00a490d4 */
      FUN_00a47528(param_1,auStack_278);
      local_d0 = (long *)*param_2;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_128 = (long *)0x272f80;
      local_298 = (void *)0x0;
      local_120 = (long *)CONCAT44(local_120._4_4_,9);
                    /* try { // try from 00a48b08 to 00a48b13 has its CatchHandler @ 00a490cc */
      plStack_c8._0_4_ = *(undefined4 *)(param_2 + 1);
      FUN_0121c414(&local_1f8,&local_d0);
                    /* try { // try from 00a48b14 to 00a48b23 has its CatchHandler @ 00a490c0 */
      FUN_0095f018(&uStack_288,&local_128,&local_1f8);
      uVar1 = FUN_0121c4d4(&local_1f8);
      local_2a8 = 0;
      uStack_2a0 = 0;
                    /* try { // try from 00a48b34 to 00a48b47 has its CatchHandler @ 00a490b8 */
      FUN_00a47bbc(uVar1,param_3 + 0x20,&local_2a8,&uStack_288,&local_298);
      local_d0 = (long *)*param_2;
      plStack_c8 = (long *)CONCAT44(plStack_c8._4_4_,*(undefined4 *)(param_2 + 1));
                    /* try { // try from 00a48b58 to 00a48b63 has its CatchHandler @ 00a490b0 */
      FUN_0121c414(auStack_2b8,&local_d0);
      plVar2 = *(long **)(param_4 + 0x28);
      local_2d8 = (long *)0x0;
      uStack_2f8 = 0;
      local_300 = 0;
      uStack_2e8 = 0;
      uStack_2f0 = 0;
      local_2e1 = 0;
      uStack_2e0 = 0;
      local_308 = param_1;
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a48b90 to 00a48b97 has its CatchHandler @ 00a49050 */
        local_2d8 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_300);
      }
                    /* try { // try from 00a48ba4 to 00a48bb7 has its CatchHandler @ 00a490a0 */
      local_2d0 = param_3;
      FUN_0121c350(auStack_2c8,auStack_2b8,0,0x7fffffff);
      local_138 = &DAT_002b3b7f;
      local_130 = 3;
                    /* try { // try from 00a48bd0 to 00a48bd7 has its CatchHandler @ 00a490f8 */
      FUN_00b669f0(param_1[0x10],&local_138);
      lVar4 = param_1[0x10];
      local_150 = 0;
      pppuVar3 = *(undefined ****)(lVar4 + 0x1d0);
      local_158 = 0;
      uStack_149 = 0;
      uStack_148 = 0;
      local_168 = &PTR_LAB_013d4020;
      plStack_160 = param_1;
      local_140 = &local_168;
      if (pppuVar3 == &local_168) {
LAB_00a48c58:
        if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 00a48c64 to 00a48c6b has its CatchHandler @ 00a49024 */
          (*(code *)(*pppuVar3)[3])(pppuVar3,&local_168);
          local_140 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar3 == (undefined ***)0x0) {
LAB_00a48c3c:
          uVar1 = (*(code *)(*local_140)[1])(local_140,lVar4 + 0x1a8);
          *(undefined8 *)(lVar4 + 0x1d0) = uVar1;
          pppuVar3 = local_140;
          goto LAB_00a48c58;
        }
                    /* try { // try from 00a48c1c to 00a48c4b has its CatchHandler @ 00a49058 */
        (*(code *)(*pppuVar3)[3])(pppuVar3,lVar4 + 0x1a8);
        *(undefined8 *)(lVar4 + 0x1d0) = 0;
        if (local_140 != (undefined ***)0x0) goto LAB_00a48c3c;
      }
      local_1c0 = (long *)0x0;
      plVar2 = (long *)param_1[0x10];
      plStack_1f0 = local_308;
      uStack_1e0 = 0;
      local_1e8 = 0;
      uStack_1d0 = 0;
      uStack_1d8 = 0;
      local_1c9 = 0;
      uStack_1c8 = 0;
      local_1f8 = param_1;
      if (local_2d8 != (long *)0x0) {
                    /* try { // try from 00a48ca4 to 00a48cab has its CatchHandler @ 00a490f8 */
        local_1c0 = (long *)(**(code **)(*local_2d8 + 8))(local_2d8,&local_1e8);
      }
      local_1b8 = local_2d0;
                    /* try { // try from 00a48cbc to 00a48ccf has its CatchHandler @ 00a49090 */
      FUN_0121c350(auStack_1b0,auStack_2c8,0,0x7fffffff);
      local_178 = (long *)0x0;
      local_f0 = (long *)0x0;
      local_128 = local_1f8;
      local_120 = plStack_1f0;
      uStack_198 = 0;
      local_1a0 = 0;
      uStack_188 = 0;
      uStack_190 = 0;
      local_181 = 0;
      uStack_180 = 0;
      uStack_110 = 0;
      local_118 = 0;
      uStack_100 = 0;
      uStack_108 = 0;
      local_f9 = 0;
      uStack_f8 = 0;
      if (local_1c0 != (long *)0x0) {
                    /* try { // try from 00a48d0c to 00a48d0f has its CatchHandler @ 00a49048 */
        local_f0 = (long *)(**(code **)(*local_1c0 + 0x10))(local_1c0,&local_118);
        local_1c0 = (long *)0x0;
      }
      puStack_e0 = local_d4;
      local_d8 = 0;
      local_e8 = local_1b8;
      local_d4[0] = 0;
      FUN_0121c688(&puStack_e0,auStack_1b0);
      if (local_178 != (long *)0x0) {
                    /* try { // try from 00a48d48 to 00a48d8b has its CatchHandler @ 00a490dc */
        (**(code **)(*local_178 + 0x18))(local_178,&local_1a0);
        local_178 = (long *)0x0;
      }
      local_98 = (long *)0x0;
      local_d0 = local_128;
      plStack_c8 = local_120;
      uStack_b8 = 0;
      uStack_b1 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_a9 = 0;
      local_a1 = 0;
      uStack_a0 = 0;
      if (local_f0 != (long *)0x0) {
        local_98 = (long *)(**(code **)(*local_f0 + 0x10))(local_f0,&local_c0);
        local_f0 = (long *)0x0;
      }
      puStack_88 = local_7c;
      local_80 = 0;
      local_90 = local_e8;
      local_7c[0] = 0;
      FUN_0121c688(&puStack_88,&puStack_e0);
                    /* try { // try from 00a48dcc to 00a48dd3 has its CatchHandler @ 00a49080 */
      local_178 = (long *)FUN_00a55194(&local_d0);
      FUN_0121c4d4(&puStack_88);
      if (local_98 != (long *)0x0) {
                    /* try { // try from 00a48dfc to 00a48dff has its CatchHandler @ 00a49044 */
        (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
      }
      FUN_0121c4d4(&puStack_e0);
      if (local_f0 != (long *)0x0) {
                    /* try { // try from 00a48e20 to 00a48e23 has its CatchHandler @ 00a49040 */
        (**(code **)(*local_f0 + 0x18))(local_f0,&local_118);
      }
      uStack_b0 = 0;
      plStack_c8 = (long *)0x0;
      local_d0 = (long *)0x0;
      uStack_b8 = 0;
      uStack_b1 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      local_a1 = 0;
      if (local_178 != (long *)0x0) {
                    /* try { // try from 00a48e54 to 00a48e5b has its CatchHandler @ 00a49038 */
        uVar1 = (**(code **)(*local_178 + 8))(local_178,&local_d0);
        uStack_a8 = (undefined7)uVar1;
        local_a1 = (undefined1)((ulong)uVar1 >> 0x38);
      }
                    /* try { // try from 00a48e6c to 00a48e7f has its CatchHandler @ 00a49068 */
      unaff_w25 = (**(code **)(*plVar2 + 0x18))
                            (plVar2,&local_d0,&uStack_288,param_1 + 0xe,&local_298);
      plVar2 = (long *)CONCAT17(local_a1,uStack_a8);
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a48e94 to 00a48e9b has its CatchHandler @ 00a49034 */
        (**(code **)(*plVar2 + 0x18))(plVar2,&local_d0);
      }
      if (local_178 != (long *)0x0) {
                    /* try { // try from 00a48eac to 00a48eb3 has its CatchHandler @ 00a49030 */
        (**(code **)(*local_178 + 0x18))(local_178,&local_1a0);
        local_178 = (long *)0x0;
      }
      FUN_0121c4d4(auStack_1b0);
      if (local_1c0 != (long *)0x0) {
                    /* try { // try from 00a48ed8 to 00a48edb has its CatchHandler @ 00a4902c */
        (**(code **)(*local_1c0 + 0x18))(local_1c0,&local_1e8);
      }
      FUN_0121c4d4(auStack_2c8);
      if (local_2d8 != (long *)0x0) {
                    /* try { // try from 00a48f00 to 00a48f03 has its CatchHandler @ 00a49028 */
        (**(code **)(*local_2d8 + 0x18))(local_2d8,&local_300);
        local_2d8 = (long *)0x0;
      }
      FUN_0121c4d4(auStack_2b8);
      FUN_00949404(&local_298,local_290 & 0xffffffff);
      if (local_290._4_4_ != 0) {
        memset(local_298,0,(long)local_290._4_4_ * 0x70);
      }
      if (local_298 != (void *)0x0) {
        operator_delete__(local_298);
      }
      FUN_007f4930(&uStack_288);
    }
    FUN_0121c4d4(auStack_218);
    FUN_0121c4d4(auStack_228);
    FUN_0121c4d4(auStack_238);
    FUN_0121c4d4(auStack_248);
    FUN_0121c4d4(auStack_258);
    FUN_0121c4d4(auStack_268);
    FUN_0121c4d4(auStack_278);
    if (local_1fc != '\0') goto LAB_00a49000;
  }
  uStack_318 = param_2[1];
  local_320 = *param_2;
  plVar2 = *(long **)(param_4 + 0x28);
  local_330 = 0;
  uStack_328 = 0;
  local_338 = (long *)0x0;
  uStack_358 = 0;
  local_360 = 0;
  uStack_348 = 0;
  uStack_350 = 0;
  local_341 = 0;
  uStack_340 = 0;
  if (plVar2 != (long *)0x0) {
    local_338 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_360);
  }
                    /* try { // try from 00a48fc8 to 00a48fdf has its CatchHandler @ 00a4912c */
  unaff_w25 = (**(code **)(*param_1 + 0x100))(param_1,&local_320,param_3,&local_330,&local_360);
  if (local_338 != (long *)0x0) {
                    /* try { // try from 00a48ff4 to 00a48ffb has its CatchHandler @ 00a490f4 */
    (**(code **)(*local_338 + 0x18))(local_338,&local_360);
  }
LAB_00a49000:
  return unaff_w25 & 1;
}

