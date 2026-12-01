// rea decompile_all
// name: GuiAndroidSoftphoneAppInterface::showPermissionMissingAlert
// address: 0x8e6eb8
// body: available
// range: 0x8e6eb8-0x8e72ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* GuiAndroidSoftphoneAppInterface::showPermissionMissingAlert(ali::array<Softphone::Permission::Type,
   0> const&, ali::callback<bool ()>) */

void __thiscall
GuiAndroidSoftphoneAppInterface::showPermissionMissingAlert
          (GuiAndroidSoftphoneAppInterface *this,long *param_1,long param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long **pplVar3;
  ulong uVar4;
  undefined **local_218 [5];
  undefined **local_1f0;
  undefined8 uStack_1e8;
  undefined **local_1e0;
  long local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined7 uStack_1b8;
  undefined1 local_1b1;
  undefined7 uStack_1b0;
  long *local_1a8;
  undefined **local_1a0;
  undefined **appuStack_198 [2];
  undefined8 uStack_188;
  undefined7 uStack_180;
  undefined1 uStack_179;
  long *local_178 [2];
  undefined1 auStack_168 [24];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  long *local_128;
  undefined **local_120;
  long *plStack_118;
  undefined8 uStack_110;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 uStack_100;
  long *local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 *local_d0;
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78 [3];
  
  local_1a0 = &PTR_FUN_013a9c00;
  appuStack_198[0] = (undefined **)0x0;
                    /* try { // try from 008e6ef8 to 008e6f03 has its CatchHandler @ 008e7344 */
  FUN_0065be04(auStack_d8,(int)param_1[1],&local_1a0);
  FUN_0126cb58(&local_1a0);
  if (0 < (int)param_1[1]) {
    uVar4 = 0;
    do {
                    /* try { // try from 008e6f60 to 008e6f83 has its CatchHandler @ 008e7378 */
      (**(code **)(*(long *)this + 0x118))(&local_e8,this,*(undefined4 *)(*param_1 + uVar4 * 4));
      uStack_a8 = uStack_e0;
      local_b0 = local_e8;
      uVar1 = FUN_012cc900(&local_b0);
      local_120 = &PTR_FUN_013a97c0;
      plStack_118 = (long *)0x0;
      local_a0 = 0;
      uStack_98 = uStack_98 & 0xffffffff00000000;
                    /* try { // try from 008e6f90 to 008e6f9f has its CatchHandler @ 008e7368 */
      FUN_0126c7c8(&local_120,uVar1,&local_a0,3);
      local_120 = &PTR_FUN_013a9c00;
      appuStack_198[1] = (undefined **)&DAT_013a97e0;
      uStack_188._0_7_ = 0x14a30c8;
      uStack_188._7_1_ = 0;
      local_178[0] = plStack_118;
      if (plStack_118 != (long *)0x0) {
        *(int *)((long)plStack_118 + 4) = *(int *)((long)plStack_118 + 4) + 1;
      }
      uStack_180 = 0x13a97c0;
      uStack_179 = 0;
      FUN_0126cb58(&local_120);
      local_1a0 = &PTR_LAB_013a9b88;
      appuStack_198[0] = &PTR_LAB_013a9bb8;
      appuStack_198[1] = &PTR_LAB_013a9be0;
                    /* try { // try from 008e6fec to 008e6ffb has its CatchHandler @ 008e7350 */
      FUN_0065bf18(auStack_d8,uVar4 & 0xffffffff,&local_1a0);
      appuStack_198[1] = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&uStack_180);
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)(int)param_1[1]);
  }
  local_128 = (long *)0x0;
  plVar2 = *(long **)(param_3 + 0x28);
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  local_131 = 0;
  uStack_130 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 008e7044 to 008e704b has its CatchHandler @ 008e72d0 */
    local_128 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_150);
  }
  plStack_118 = (long *)0x0;
  local_120 = (undefined **)0x0;
  uStack_108 = 0;
  uStack_110 = 0;
  local_101 = 0;
  uStack_100 = 0;
  local_f8 = (long *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  local_78[0] = (long *)0x0;
  if (local_128 == (long *)0x0) {
    uStack_180 = 0;
    pplVar3 = local_178;
    uStack_188._0_7_ = 0;
    uStack_188._7_1_ = 0;
    appuStack_198[1] = (undefined **)0x0;
    appuStack_198[0] = (undefined **)0x0;
    local_1a0 = (undefined **)0x0;
  }
  else {
                    /* try { // try from 008e7078 to 008e707f has its CatchHandler @ 008e72c8 */
    local_78[0] = (long *)(**(code **)(*local_128 + 0x10))(local_128,&local_a0);
    local_128 = (long *)0x0;
    if (local_f8 != (long *)0x0) {
                    /* try { // try from 008e7098 to 008e70d3 has its CatchHandler @ 008e72d4 */
      (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
      local_f8 = (long *)0x0;
    }
    uStack_180 = 0;
    local_178[0] = (long *)0x0;
    uStack_188._0_7_ = 0;
    uStack_188._7_1_ = 0;
    appuStack_198[1] = (undefined **)0x0;
    appuStack_198[0] = (undefined **)0x0;
    local_1a0 = (undefined **)0x0;
    if (local_78[0] == (long *)0x0) goto LAB_008e7100;
    local_178[0] = (long *)(**(code **)(*local_78[0] + 0x10))(local_78[0],&local_1a0);
    pplVar3 = local_78;
  }
  *pplVar3 = (long *)0x0;
LAB_008e7100:
                    /* try { // try from 008e7100 to 008e7107 has its CatchHandler @ 008e7324 */
  local_f8 = (long *)FUN_008e7494(&local_1a0);
  if (local_178[0] != (long *)0x0) {
                    /* try { // try from 008e7120 to 008e7127 has its CatchHandler @ 008e72c4 */
    (**(code **)(*local_178[0] + 0x18))(local_178[0],&local_1a0);
    local_178[0] = (long *)0x0;
  }
  if (local_78[0] != (long *)0x0) {
                    /* try { // try from 008e713c to 008e7143 has its CatchHandler @ 008e72c0 */
    (**(code **)(*local_78[0] + 0x18))(local_78[0],&local_a0);
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 008e7154 to 008e715b has its CatchHandler @ 008e72bc */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  local_1a8 = (long *)0x0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  local_1b1 = 0;
  uStack_1b0 = 0;
  if (local_f8 != (long *)0x0) {
                    /* try { // try from 008e7180 to 008e7187 has its CatchHandler @ 008e72b4 */
    local_1a8 = (long *)(**(code **)(*local_f8 + 8))(local_f8,&local_1d0);
  }
                    /* try { // try from 008e718c to 008e7197 has its CatchHandler @ 008e730c */
  FUN_0073497c(&local_1a0,&local_1d0);
  if (local_1a8 != (long *)0x0) {
                    /* try { // try from 008e71a8 to 008e71af has its CatchHandler @ 008e72b0 */
    (**(code **)(*local_1a8 + 0x18))(local_1a8,&local_1d0);
    local_1a8 = (long *)0x0;
  }
  uStack_1e8 = *(undefined8 *)((long)appuStack_198 + (long)local_1a0[-3]);
  local_1d8 = *(long *)((long)appuStack_198 + (long)(local_1a0[-3] + 0x10));
  local_1f0 = (undefined **)&DAT_013a97e0;
  if (local_1d8 != 0) {
    *(int *)(local_1d8 + 4) = *(int *)(local_1d8 + 4) + 1;
  }
  local_1e0 = &PTR_FUN_013a97c0;
                    /* try { // try from 008e7200 to 008e7217 has its CatchHandler @ 008e72e0 */
  FUN_012a0f98(local_218,&PTR_PTR_013b5da8,&local_1a0);
  local_218[0] = &PTR_LAB_013b5d68;
  local_1f0 = &PTR_LAB_013b5d90;
                    /* try { // try from 008e7234 to 008e7243 has its CatchHandler @ 008e72dc */
  cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::showPermissionMissingAlert
            ((NativeGuiAndroidSoftphoneAppInterface *)(this + 8),auStack_d8,local_218);
  local_1f0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1e0);
  local_178[0] = &DAT_013a97e0;
  FUN_0126cb58(auStack_168);
  if (local_f8 != (long *)0x0) {
                    /* try { // try from 008e7274 to 008e727b has its CatchHandler @ 008e72ac */
    (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
  }
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
  return;
}

