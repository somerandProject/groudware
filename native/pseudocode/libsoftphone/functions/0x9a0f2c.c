// rea decompile_all
// name: FUN_009a0f2c
// address: 0x9a0f2c
// body: available
// range: 0x9a0f2c-0x9a13e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_009a0f2c(long *param_1)

{
  ulong uVar1;
  undefined6 *puVar2;
  long *plVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  undefined **local_170;
  long *plStack_168;
  undefined1 *local_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined3 uStack_14c;
  undefined ***local_148;
  undefined **local_140;
  long *plStack_138;
  undefined1 *local_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined3 uStack_11c;
  undefined ***local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined **local_f0;
  long *plStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined3 uStack_cc;
  undefined ***local_c8;
  undefined **local_c0;
  long *plStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined3 uStack_9c;
  undefined ***local_98;
  undefined6 uStack_90;
  undefined2 local_8a;
  undefined6 uStack_88;
  undefined6 local_80 [2];
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_80[0]._0_4_ = 2;
  FUN_009a0bb0(param_1,local_80);
  if (((int)param_1[0xf] == 0) && (*(char *)((long)param_1 + 0xd1) == '\0')) {
LAB_009a10d8:
    local_80[0]._0_4_ = 1;
    FUN_009a0bb0(param_1,local_80);
    return 0;
  }
  if (((int)param_1[9] == 0) || ((int)param_1[0xb] == 0)) {
    local_48 = 0x4b;
    local_50 = "OAuth::AccountManager::ensureAuthentication: Account settings is not valid\n";
    FUN_00c30fe4(&local_50);
    goto LAB_009a10d8;
  }
  if (param_1[0x1f] == 0) {
    (**(code **)(*param_1 + 0xa0))(param_1);
    if ((int)param_1[0xf] == 0) goto LAB_009a1128;
LAB_009a0f8c:
    uVar1 = FUN_009a1850(param_1 + 8);
    if ((uVar1 & 1) == 0) {
      local_f8 = 0x4f;
      local_100 = "OAuth::AccountManager::ensureAuthentication access token parsed unsuccessfully\n"
      ;
      FUN_00c30fe4(&local_100);
LAB_009a122c:
      plVar3 = (long *)param_1[0x1f];
      param_1[0x1f] = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      (**(code **)(*param_1 + 0x10))(param_1);
      return 0;
    }
    dVar6 = ((double)param_1[0x1b] - (double)(int)param_1[0x1c]) + -10.0;
    dVar5 = (double)FUN_012374b4();
    iVar4 = 0;
    if (dVar6 != dVar5) {
      iVar4 = -0x7f;
    }
    if (dVar5 < dVar6) {
      iVar4 = 1;
    }
    if (dVar6 < dVar5) {
      iVar4 = -1;
    }
    if ((iVar4 == -0x7f) || ('\0' < (char)iVar4)) {
      dVar6 = (double)param_1[0x1b];
      dVar5 = (double)FUN_012374b4();
      iVar4 = 0;
      if (dVar6 != dVar5) {
        iVar4 = -0x7f;
      }
      if (dVar5 < dVar6) {
        iVar4 = 1;
      }
      if (dVar6 < dVar5) {
        iVar4 = -1;
      }
      if ((iVar4 == -0x7f) || ('\0' < (char)iVar4)) {
        local_1a8 = 0x46;
        local_1b0 = "OAuth::AccountManager::ensureAuthentication authentication successful\n";
        FUN_00c30fe4(&local_1b0);
        plVar3 = (long *)param_1[0x1f];
        param_1[0x1f] = 0;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
        local_80[0]._0_4_ = 3;
        FUN_009a0bb0(param_1,local_80);
        FUN_009a1d70(param_1);
        return 1;
      }
      local_178 = 0x41;
      local_180 = "OAuth::AccountManager::ensureAuthentication access token expired\n";
      FUN_00c30fe4(&local_180);
      uStack_88 = 0;
      uStack_90 = 0;
      local_8a = 0;
      FUN_012370e8(param_1[0x1b],&uStack_90);
      local_188 = 0x46;
      local_190 = "OAuth::AccountManager::ensureAuthentication access token expiry: %{s}\n";
      FUN_01221e44(local_80,&uStack_90,5);
                    /* try { // try from 009a12d8 to 009a12e3 has its CatchHandler @ 009a13e8 */
      FUN_009a1c80(&local_190,local_80);
      FUN_0121c4d4(local_80);
      local_198 = 0x40;
      local_1a0 = "OAuth::AccountManager::ensureAuthentication refresh period: %{}\n";
      FUN_009a1cf8(&local_1a0,param_1 + 0x1c);
      goto LAB_009a122c;
    }
    local_108 = 0x4b;
    local_110 = "OAuth::AccountManager::ensureAuthentication access token refresh is needed\n";
    FUN_00c30fe4(&local_110);
    plVar3 = (long *)param_1[0x1f];
    (**(code **)(*param_1 + 0x98))(local_80,param_1);
    uStack_11c = 0;
    uStack_120 = 0;
    local_140 = &PTR_LAB_013d0680;
    local_118 = &local_140;
    local_130 = &LAB_009a1aa0;
    uStack_128 = 0;
    uStack_14c = 0;
    uStack_150 = 0;
    local_160 = &LAB_009a1af0;
    uStack_158 = 0;
    local_170 = &PTR_LAB_013d06c0;
    local_148 = &local_170;
                    /* try { // try from 009a106c to 009a107f has its CatchHandler @ 009a1428 */
    plStack_168 = param_1;
    plStack_138 = param_1;
    (**(code **)(*plVar3 + 0x10))(plVar3,local_80,&local_140,&local_170);
    if (local_148 != (undefined ***)0x0) {
                    /* try { // try from 009a1090 to 009a1097 has its CatchHandler @ 009a1400 */
      (*(code *)(*local_148)[3])(local_148,&local_170);
      local_148 = (undefined ***)0x0;
    }
    if (local_118 != (undefined ***)0x0) {
                    /* try { // try from 009a10ac to 009a10b3 has its CatchHandler @ 009a13fc */
      (*(code *)(*local_118)[3])(local_118,&local_140);
      local_118 = (undefined ***)0x0;
    }
  }
  else {
    if ((int)param_1[0xf] != 0) goto LAB_009a0f8c;
LAB_009a1128:
    local_58 = 0x47;
    local_60 = "OAuth::AccountManager::ensureAuthentication access token doesn\'t exist\n";
    FUN_00c30fe4(&local_60);
    if ((int)param_1[0xd] == 0) {
      local_68 = 0x4d;
      local_70 = "OAuth::AccountManager::ensureAuthentication authorization code doesn\'t exist\n";
      FUN_00c30fe4(&local_70);
      plVar3 = (long *)param_1[0x1f];
      param_1[0x1f] = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      (**(code **)(*param_1 + 0x90))(&uStack_90,param_1);
                    /* try { // try from 009a1358 to 009a1363 has its CatchHandler @ 009a1414 */
      FUN_009b78f4(local_80,&uStack_90);
                    /* try { // try from 009a1370 to 009a137b has its CatchHandler @ 009a1404 */
      (**(code **)(*param_1 + 0x20))(param_1,local_80,(char)param_1[0x23]);
      FUN_0121c4d4(local_80);
      puVar2 = &uStack_90;
      goto LAB_009a1388;
    }
    plVar3 = (long *)param_1[0x1f];
    (**(code **)(*param_1 + 0x90))(local_80,param_1);
    uStack_9c = 0;
    uStack_a0 = 0;
    local_c0 = &PTR_LAB_013d0680;
    local_98 = &local_c0;
    local_b0 = &LAB_009a15fc;
    uStack_a8 = 0;
    uStack_cc = 0;
    uStack_d0 = 0;
    local_e0 = &LAB_009a1738;
    uStack_d8 = 0;
    local_f0 = &PTR_LAB_013d06c0;
    local_c8 = &local_f0;
                    /* try { // try from 009a11bc to 009a11cf has its CatchHandler @ 009a143c */
    plStack_e8 = param_1;
    plStack_b8 = param_1;
    (**(code **)(*plVar3 + 0x18))(plVar3,local_80,&local_c0,&local_f0);
    if (local_c8 != (undefined ***)0x0) {
                    /* try { // try from 009a11e0 to 009a11e7 has its CatchHandler @ 009a1424 */
      (*(code *)(*local_c8)[3])(local_c8,&local_f0);
      local_c8 = (undefined ***)0x0;
    }
    if (local_98 != (undefined ***)0x0) {
                    /* try { // try from 009a11fc to 009a1203 has its CatchHandler @ 009a1420 */
      (*(code *)(*local_98)[3])(local_98,&local_c0);
      local_98 = (undefined ***)0x0;
    }
  }
  puVar2 = local_80;
LAB_009a1388:
  FUN_007f4930(puVar2);
  return 0;
}

