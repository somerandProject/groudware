// rea decompile_all
// name: FUN_006edc1c
// address: 0x6edc1c
// body: available
// range: 0x6edc1c-0x6ee037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006edc1c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined **local_190;
  undefined **local_188;
  undefined **local_180;
  undefined8 *puStack_178;
  undefined **local_170;
  long local_168;
  undefined **local_160;
  undefined **local_158;
  undefined **local_150;
  undefined8 *local_148;
  undefined **local_140;
  undefined **local_138;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [8];
  undefined8 *local_110;
  undefined1 auStack_100 [16];
  undefined **local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  undefined8 *puStack_d8;
  undefined **local_d0;
  long local_c8;
  undefined4 *local_c0;
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  undefined4 local_90;
  undefined **local_88;
  long local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  FUN_006522f0(&local_160,&DAT_01434b88);
  param_1[7] = &DAT_013a97e0;
  param_1[8] = local_158;
  param_1[10] = local_148;
  if (local_148 != (undefined8 *)0x0) {
    *(int *)((long)local_148 + 4) = *(int *)((long)local_148 + 4) + 1;
  }
  local_160 = (undefined **)&DAT_013a97e0;
  param_1[9] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_150);
  *param_1 = &PTR_LAB_013b3788;
  puVar2 = param_1 + 7;
  *puVar2 = &PTR_LAB_013b37b0;
  param_1[1] = puVar2;
  param_1[2] = &DAT_01434c28;
  param_1[3] = puVar2;
  param_1[5] = puVar2;
  param_1[4] = &DAT_01434c70;
  param_1[6] = &DAT_01434cb8;
  local_c0 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_c0 = (undefined4 *)*param_2;
  }
  local_b8._0_4_ = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 006edd0c to 006edd17 has its CatchHandler @ 006ee07c */
  uVar1 = FUN_012cc900(&local_c0);
  local_190 = &PTR_FUN_013a97c0;
  local_188 = (undefined **)0x0;
  local_f0 = (undefined **)0x0;
  local_e8 = (undefined **)((ulong)local_e8._4_4_ << 0x20);
                    /* try { // try from 006edd24 to 006edd33 has its CatchHandler @ 006ee06c */
  FUN_0126c7c8(&local_190,uVar1,&local_f0,3);
  local_190 = &PTR_FUN_013a9c00;
  local_148 = &DAT_014a30c8;
  local_138 = local_188;
  if (local_188 != (undefined **)0x0) {
    *(int *)((long)local_188 + 4) = *(int *)((long)local_188 + 4) + 1;
  }
  local_140 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_190);
  local_160 = &PTR_LAB_013a9b88;
  local_158 = &PTR_LAB_013a9bb8;
  local_150 = &PTR_LAB_013a9be0;
                    /* try { // try from 006edd88 to 006edd97 has its CatchHandler @ 006ee058 */
  FUN_00653c44(param_1 + 1,&local_160);
  local_150 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_140);
  local_c0 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    local_c0 = (undefined4 *)param_2[2];
  }
  local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,*(undefined4 *)(param_2 + 3));
                    /* try { // try from 006eddc4 to 006eddcf has its CatchHandler @ 006ee050 */
  uVar1 = FUN_012cc900(&local_c0);
  local_190 = &PTR_FUN_013a97c0;
  local_188 = (undefined **)0x0;
  local_f0 = (undefined **)0x0;
  local_e8 = (undefined **)((ulong)local_e8 & 0xffffffff00000000);
                    /* try { // try from 006edddc to 006eddeb has its CatchHandler @ 006ee04c */
  FUN_0126c7c8(&local_190,uVar1,&local_f0,3);
  local_148 = &DAT_014a30c8;
  local_138 = local_188;
  local_190 = &PTR_FUN_013a9c00;
  if (local_188 != (undefined **)0x0) {
    *(int *)((long)local_188 + 4) = *(int *)((long)local_188 + 4) + 1;
  }
  local_140 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_190);
  local_160 = &PTR_LAB_013a9b88;
  local_158 = &PTR_LAB_013a9bb8;
  local_150 = &PTR_LAB_013a9be0;
                    /* try { // try from 006ede30 to 006ede3f has its CatchHandler @ 006ee040 */
  FUN_00653c44(param_1 + 3,&local_160);
  local_150 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_140);
                    /* try { // try from 006ede50 to 006ede5b has its CatchHandler @ 006ee038 */
  FUN_006eda2c(&local_c0,param_1 + 5);
  if (*(int *)(param_2 + 5) != 0) {
    puVar2 = (undefined8 *)param_2[4];
    puVar3 = puVar2 + (long)*(int *)(param_2 + 5) * 6;
    do {
      local_78 = &DAT_002bc31a;
      if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
        local_78 = (undefined4 *)*puVar2;
      }
      local_70 = *(undefined4 *)(puVar2 + 1);
                    /* try { // try from 006edeb0 to 006edebb has its CatchHandler @ 006ee0fc */
      uVar1 = FUN_012cc900(&local_78);
      local_190 = &PTR_FUN_013a97c0;
      local_188 = (undefined **)0x0;
      local_160 = (undefined **)0x0;
      local_158 = (undefined **)((ulong)local_158 & 0xffffffff00000000);
                    /* try { // try from 006edec8 to 006eded7 has its CatchHandler @ 006ee0c8 */
      FUN_0126c7c8(&local_190,uVar1,&local_160,3);
      local_e0 = (undefined **)&DAT_013a97e0;
      puStack_d8 = &DAT_014a30c8;
      local_190 = &PTR_FUN_013a9c00;
      local_c8 = (long)local_188;
      if (local_188 != (undefined **)0x0) {
        *(int *)((long)local_188 + 4) = *(int *)((long)local_188 + 4) + 1;
      }
      local_d0 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_190);
      local_f0 = &PTR_LAB_013a9b88;
      local_e8 = &PTR_LAB_013a9bb8;
      local_e0 = &PTR_LAB_013a9be0;
      local_98 = &DAT_002bc31a;
      if ((undefined4 *)puVar2[2] != (undefined4 *)0x0) {
        local_98 = (undefined4 *)puVar2[2];
      }
      local_90 = *(undefined4 *)(puVar2 + 3);
                    /* try { // try from 006edf3c to 006edf47 has its CatchHandler @ 006ee0b8 */
      uVar1 = FUN_012cc900(&local_98);
      local_88 = &PTR_FUN_013a97c0;
      local_80 = 0;
      local_78 = (undefined4 *)0x0;
      local_70 = 0;
                    /* try { // try from 006edf54 to 006edf63 has its CatchHandler @ 006ee0a8 */
      FUN_0126c7c8(&local_88,uVar1,&local_78,3);
      local_180 = (undefined **)&DAT_013a97e0;
      puStack_178 = &DAT_014a30c8;
      local_88 = &PTR_FUN_013a9c00;
      local_168 = local_80;
      if (local_80 != 0) {
        *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
      }
      local_170 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_88);
      local_190 = &PTR_LAB_013a9b88;
      local_188 = &PTR_LAB_013a9bb8;
      local_180 = &PTR_LAB_013a9be0;
                    /* try { // try from 006edfa8 to 006edfb7 has its CatchHandler @ 006ee098 */
      FUN_006edb08(&local_160,&local_f0,&local_190);
                    /* try { // try from 006edfb8 to 006edfcb has its CatchHandler @ 006ee084 */
      FUN_012df104(auStack_118,&local_c0,&local_f0,&local_160);
      local_110 = &DAT_013a97e0;
      FUN_0126cb58(auStack_100);
      local_138 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(auStack_128);
      local_180 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_170);
      local_e0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_d0);
      puVar2 = puVar2 + 6;
    } while (puVar2 != puVar3);
  }
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  return;
}

