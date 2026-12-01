// rea decompile_all
// name: FUN_009a1d70
// address: 0x9a1d70
// body: available
// range: 0x9a1d70-0x9a224b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_009a1d70(long *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  long lVar7;
  char *local_1f0;
  undefined4 local_1e8;
  undefined **local_1e0;
  long *plStack_1d8;
  undefined1 *local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined3 uStack_1bc;
  undefined ***local_1b8;
  undefined4 *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined1 auStack_190 [16];
  undefined1 *local_180;
  undefined4 local_178;
  undefined1 local_174 [4];
  undefined1 *local_170;
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined4 *local_160;
  undefined4 local_158;
  undefined1 local_154 [4];
  undefined4 *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  undefined **local_120;
  undefined4 local_118;
  undefined1 local_114 [4];
  undefined **local_110 [2];
  undefined **local_100;
  undefined4 local_f8;
  undefined1 *local_f0;
  int local_e8;
  undefined1 local_e4 [4];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined **local_70;
  long *local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  if ((int)param_1[0x2f] == 3) {
    local_f0 = local_e4;
    local_e0 = local_d4;
    local_e8 = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    local_d0 = local_c4;
    local_e4[0] = 0;
    local_c0 = local_b4;
    local_d8 = 0;
    local_d4[0] = 0;
    local_b0 = local_a4;
    local_c8 = 0;
    local_c4[0] = 0;
    local_a0 = local_94;
    local_b8 = 0;
    local_b4[0] = 0;
    local_90 = local_84;
    local_a8 = 0;
    local_a4[0] = 0;
    local_98 = 0;
    local_94[0] = 0;
    local_88 = 0;
    local_84[0] = 0;
    local_80 = 0;
    uStack_7c = 0;
                    /* try { // try from 009a1e1c to 009a1e4f has its CatchHandler @ 009a22e0 */
    (**(code **)(*param_1 + 0x78))(&local_100);
    local_70 = local_100;
    local_f8 = 0;
    local_100 = (undefined **)&DAT_002bc31a;
    FUN_0121cc9c(&local_f0,&local_70);
    uStack_74 = local_e8 != 0;
    local_80 = 1;
                    /* try { // try from 009a1e6c to 009a1e7b has its CatchHandler @ 009a22c8 */
    FUN_0121c350(&local_100,param_1 + 0x16,0,0x7fffffff);
                    /* try { // try from 009a1e80 to 009a1e8f has its CatchHandler @ 009a22c0 */
    FUN_0121c350(local_110,param_1 + 0x18,0,0x7fffffff);
    local_120 = (undefined **)local_114;
    local_118 = 0;
    local_114[0] = 0;
    local_130 = "Accept:application/json";
    local_128 = 0x17;
                    /* try { // try from 009a1eb8 to 009a1ec3 has its CatchHandler @ 009a22bc */
    FUN_0121d03c(&local_120,&local_130);
    local_138 = 1;
    local_140 = &DAT_002ad897;
                    /* try { // try from 009a1ed8 to 009a1ee3 has its CatchHandler @ 009a22b8 */
    FUN_0121d03c(&local_120,&local_140);
    local_68._0_4_ = 0xe;
    local_70 = (undefined **)0x29c1e8;
                    /* try { // try from 009a1ef8 to 009a1f03 has its CatchHandler @ 009a22b4 */
    FUN_0121c414(auStack_190,&local_70);
    local_70 = (undefined **)&DAT_002bc31a;
    if (local_100 != (undefined **)0x0) {
      local_70 = local_100;
    }
    local_68._0_4_ = local_f8;
                    /* try { // try from 009a1f1c to 009a1f27 has its CatchHandler @ 009a22a4 */
    FUN_0121d03c(auStack_190,&local_70);
    local_180 = local_174;
    local_178 = 0;
    local_174[0] = 0;
    FUN_0121c688(&local_180,auStack_190);
    local_68._0_4_ = 1;
    local_70 = (undefined **)&DAT_0027a833;
                    /* try { // try from 009a1f5c to 009a1f67 has its CatchHandler @ 009a2294 */
    FUN_0121d03c(&local_180,&local_70);
    local_170 = local_164;
    local_168 = 0;
    local_164[0] = 0;
    FUN_0121c688(&local_170,&local_180);
    local_70 = (undefined **)&DAT_002bc31a;
    if (local_110[0] != (undefined **)0x0) {
      local_70 = local_110[0];
    }
                    /* try { // try from 009a1fa0 to 009a1fab has its CatchHandler @ 009a2284 */
    FUN_0121d03c(&local_170,&local_70);
    local_160 = (undefined4 *)local_154;
    local_158 = 0;
    local_154[0] = 0;
    FUN_0121c688(&local_160,&local_170);
    local_150 = &DAT_002bc31a;
    if (local_160 != (undefined4 *)0x0) {
      local_150 = local_160;
    }
    local_148 = local_158;
                    /* try { // try from 009a1fe4 to 009a1fef has its CatchHandler @ 009a2274 */
    FUN_0121d03c(&local_120,&local_150);
    FUN_0121c4d4(&local_160);
    FUN_0121c4d4(&local_170);
    FUN_0121c4d4(&local_180);
    FUN_0121c4d4(auStack_190);
    local_70 = (undefined **)&DAT_002bc31a;
    if (local_120 != (undefined **)0x0) {
      local_70 = local_120;
    }
    local_68._0_4_ = local_118;
                    /* try { // try from 009a202c to 009a2037 has its CatchHandler @ 009a22e8 */
    FUN_0121cc9c(&local_c0,&local_70);
    local_198 = 0x2f;
    local_1a0 = "OAuth::AccountManager::sendEmailRequest request";
                    /* try { // try from 009a204c to 009a2053 has its CatchHandler @ 009a2270 */
    FUN_00c30fe4(&local_1a0);
    lVar7 = param_1[0x20];
    if (lVar7 == 0) {
      plVar4 = operator_new(0x238);
      lVar7 = param_1[1];
                    /* try { // try from 009a20a8 to 009a20db has its CatchHandler @ 009a22d0 */
      FUN_00bb88d4();
      puVar2 = (undefined8 *)FUN_009ccf00();
      ppuVar6 = (undefined **)*puVar2;
      local_70 = (undefined **)&DAT_002bc31a;
      if (ppuVar6 != (undefined **)0x0) {
        local_70 = ppuVar6;
      }
      local_68 = (long *)CONCAT44(local_68._4_4_,*(undefined4 *)((long)ppuVar6 + -4));
      FUN_00b5d074(plVar4,lVar7,&local_f0,&local_70);
      plVar3 = (long *)param_1[0x20];
      param_1[0x20] = (long)plVar4;
      *plVar4 = (long)&PTR_FUN_013da9b0;
      if ((plVar3 != plVar4) && (plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 8))();
      }
    }
    else {
                    /* try { // try from 009a205c to 009a209f has its CatchHandler @ 009a22e8 */
      FUN_00bb88d4();
      puVar2 = (undefined8 *)FUN_009ccf00();
      puVar5 = (undefined4 *)*puVar2;
      local_1b0 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_1b0 = puVar5;
      }
      local_1a8 = puVar5[-1];
      FUN_00b5d774(lVar7,&local_f0,&local_1b0);
    }
    local_1b8 = &local_1e0;
    local_1e0 = &PTR_LAB_013d0700;
    local_70 = &PTR_LAB_013d0700;
    local_48 = &local_70;
    local_1c0 = 0;
    uStack_1bc = 0;
    local_1d0 = &LAB_009a2314;
    uStack_1c8 = 0;
    uStack_4c = 0;
    uStack_50 = 0;
    local_60 = &LAB_009a2314;
    uStack_58 = 0;
                    /* try { // try from 009a2158 to 009a216b has its CatchHandler @ 009a2258 */
    plStack_1d8 = param_1;
    local_68 = param_1;
    uVar1 = (**(code **)(*(long *)param_1[0x20] + 0x18))((long *)param_1[0x20],&local_70,0,0,0);
    if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 009a2180 to 009a2187 has its CatchHandler @ 009a2254 */
      (*(code *)(*local_48)[3])(local_48,&local_70);
    }
    if (local_1b8 != (undefined ***)0x0) {
                    /* try { // try from 009a2198 to 009a219f has its CatchHandler @ 009a2250 */
      (*(code *)(*local_1b8)[3])(local_1b8,&local_1e0);
      local_1b8 = (undefined ***)0x0;
    }
    if ((uVar1 & 1) == 0) {
      local_1e8 = 0x3e;
      local_1f0 = "OAuth::AccountManager::sendEmailRequest, ERROR making request\n";
                    /* try { // try from 009a21bc to 009a21c3 has its CatchHandler @ 009a224c */
      FUN_00c30fe4(&local_1f0);
      plVar4 = (long *)param_1[0x20];
      param_1[0x20] = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
    }
    FUN_0121c4d4(&local_120);
    FUN_0121c4d4(local_110);
    FUN_0121c4d4(&local_100);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(&local_f0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}

