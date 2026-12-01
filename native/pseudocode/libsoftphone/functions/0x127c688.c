// rea decompile_all
// name: FUN_0127c688
// address: 0x127c688
// body: available
// range: 0x127c688-0x127cd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x127c6e4 to 0x13a49d0 __cxa_end_catch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0127c688(undefined8 *param_1)

{
  undefined4 *puVar1;
  char **ppcVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined ***pppuVar5;
  int extraout_w1;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *local_218;
  undefined4 local_210 [2];
  char *local_208;
  undefined4 local_200 [3];
  char local_1f1;
  undefined **appuStack_1f0 [2];
  undefined1 *local_1e0;
  undefined4 local_1d8;
  undefined1 local_1d4 [4];
  undefined **local_1d0;
  undefined4 local_1c8;
  undefined1 local_1c4 [4];
  undefined **local_1c0;
  undefined **ppuStack_1b8;
  undefined **local_1b0;
  undefined8 *local_1a8;
  undefined **local_1a0;
  long local_198;
  long local_190;
  undefined8 *apuStack_188 [2];
  long lStack_178;
  undefined1 auStack_170 [8];
  undefined **appuStack_168 [31];
  undefined **local_70;
  undefined4 local_68;
  undefined **local_60;
  long local_58;
  undefined **local_50;
  undefined8 local_48;
  
                    /* try { // try from 0127c6a4 to 0127c6af has its CatchHandler @ 0127c6b0 */
  FUN_0127acd0(0);
  __cxa_rethrow();
                    /* catch(type#4 @ 013a9a20, type#3 @ 013f27d8, type#2 @ 013a9a10) { ... } //
                       from try @ 0127c6a4 with catch @ 0127c6b0 */
  if (extraout_w1 == 4) {
    plVar3 = (long *)__cxa_begin_catch();
                    /* try { // try from 0127c6c8 to 0127c6cf has its CatchHandler @ 0127cea4 */
    (**(code **)(*plVar3 + 0x18))(param_1);
    __cxa_end_catch();
    return;
  }
  if (extraout_w1 == 3) {
    __cxa_begin_catch();
    FUN_0107eff8(&local_70);
    local_60 = (undefined **)&DAT_002bc31a;
    if (local_70 != (undefined **)0x0) {
      local_60 = local_70;
    }
    local_58 = CONCAT44(local_58._4_4_,local_68);
                    /* try { // try from 0127c71c to 0127c727 has its CatchHandler @ 0127ce90 */
    uVar4 = FUN_012cc900(&local_60);
    local_208 = (char *)0x0;
    local_200[0] = 0;
    local_50 = &PTR_FUN_013a97c0;
    local_48 = 0;
                    /* try { // try from 0127c73c to 0127c74b has its CatchHandler @ 0127ce80 */
    FUN_0126c7c8(&local_50,uVar4,&local_208,3);
    local_50 = &PTR_FUN_013a9c00;
    local_1a8 = &DAT_014a30c8;
    local_198 = local_48;
    if (local_48 != 0) {
      *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    }
    local_1a0 = &PTR_FUN_013a97c0;
    FUN_0126cb58(&local_50);
    local_1c0 = &PTR_LAB_013a9b88;
    ppuStack_1b8 = &PTR_LAB_013a9bb8;
    local_1b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0127c7a0 to 0127c7af has its CatchHandler @ 0127ce64 */
    FUN_012c7b74(&local_190,&local_1c0);
    uVar4 = *(undefined8 *)((long)apuStack_188 + *(long *)(local_190 + -0x18));
    lVar7 = *(long *)((long)apuStack_188 + *(long *)(local_190 + -0x18) + 0x10);
    param_1[1] = &DAT_013a97e0;
    param_1[2] = uVar4;
    param_1[4] = lVar7;
    if (lVar7 != 0) {
      *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
    }
    param_1[3] = &PTR_FUN_013a97c0;
    lVar6 = *(long *)(local_190 + -0x20);
    lVar7 = (long)apuStack_188 + lVar6 + -8;
    param_1[5] = &PTR_FUN_013a9b50;
    uVar4 = *(undefined8 *)((long)apuStack_188 + lVar6);
    param_1[7] = *(undefined8 *)((long)apuStack_188 + lVar6 + 8);
    param_1[6] = uVar4;
                    /* try { // try from 0127c810 to 0127c813 has its CatchHandler @ 0127ce44 */
    FUN_0107ec9c(param_1 + 8,(long)apuStack_188 + lVar6 + 0x10);
  }
  else {
    __cxa_begin_catch();
    if (extraout_w1 != 2) {
      local_200[0] = 0x11;
      local_208 = "Unknown exception";
                    /* try { // try from 0127ca28 to 0127ca33 has its CatchHandler @ 0127cddc */
      FUN_0121c414(appuStack_1f0,&local_208);
                    /* try { // try from 0127ca34 to 0127ca3b has its CatchHandler @ 0127cdc8 */
      FUN_012e1f28(&local_208);
      local_48._0_4_ = 9;
      local_50 = (undefined **)0x2a1292;
                    /* try { // try from 0127ca50 to 0127ca5f has its CatchHandler @ 0127cdb8 */
      FUN_0121c414(&local_218,&local_50);
      puVar1 = local_200;
      ppcVar2 = &local_208;
      if (local_1f1 != '\0') {
        puVar1 = local_210;
        ppcVar2 = &local_218;
      }
      local_48._0_4_ = *puVar1;
      local_50 = (undefined **)&DAT_002bc31a;
      if ((undefined **)*ppcVar2 != (undefined **)0x0) {
        local_50 = (undefined **)*ppcVar2;
      }
                    /* try { // try from 0127ca9c to 0127caa7 has its CatchHandler @ 0127cdb0 */
      FUN_0121d03c(appuStack_1f0,&local_50);
      local_1e0 = local_1d4;
      local_1d8 = 0;
      local_1d4[0] = 0;
      FUN_0121c688(&local_1e0,appuStack_1f0);
      local_48._0_4_ = 7;
      local_50 = (undefined **)0x297e31;
                    /* try { // try from 0127cadc to 0127cae7 has its CatchHandler @ 0127cda8 */
      FUN_0121d03c(&local_1e0,&local_50);
      local_1d0 = (undefined **)local_1c4;
      local_1c8 = 0;
      local_1c4[0] = 0;
      FUN_0121c688(&local_1d0,&local_1e0);
      local_70 = (undefined **)&DAT_002bc31a;
      if (local_1d0 != (undefined **)0x0) {
        local_70 = local_1d0;
      }
      local_68 = local_1c8;
                    /* try { // try from 0127cb20 to 0127cb2b has its CatchHandler @ 0127cd78 */
      uVar4 = FUN_012cc900(&local_70);
      local_50 = (undefined **)0x0;
      local_48 = (ulong)local_48._4_4_ << 0x20;
      local_60 = &PTR_FUN_013a97c0;
      local_58 = 0;
                    /* try { // try from 0127cb40 to 0127cb4f has its CatchHandler @ 0127cd68 */
      FUN_0126c7c8(&local_60,uVar4,&local_50,3);
      local_60 = &PTR_FUN_013a9c00;
      local_1a8 = &DAT_014a30c8;
      local_198 = local_58;
      if (local_58 != 0) {
        *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
      }
      local_1a0 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_60);
      local_1c0 = &PTR_LAB_013a9b88;
      ppuStack_1b8 = &PTR_LAB_013a9bb8;
      local_1b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0127cba4 to 0127cbb3 has its CatchHandler @ 0127cd4c */
      FUN_012c505c(&local_190,&local_1c0);
      uVar4 = *(undefined8 *)((long)apuStack_188 + *(long *)(local_190 + -0x18));
      lVar7 = *(long *)((long)apuStack_188 + *(long *)(local_190 + -0x18) + 0x10);
      param_1[1] = &DAT_013a97e0;
      param_1[2] = uVar4;
      param_1[4] = lVar7;
      if (lVar7 != 0) {
        *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
      }
      param_1[3] = &PTR_FUN_013a97c0;
      lVar7 = *(long *)(local_190 + -0x20);
      param_1[5] = &PTR_FUN_013a9b50;
      uVar4 = *(undefined8 *)((long)apuStack_188 + lVar7);
      param_1[7] = *(undefined8 *)((long)apuStack_188 + lVar7 + 8);
      param_1[6] = uVar4;
                    /* try { // try from 0127cc14 to 0127cc17 has its CatchHandler @ 0127cd2c */
      FUN_0107ec9c(param_1 + 8,(long)apuStack_188 + lVar7 + 0x10);
      uVar4 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0xa0);
      uVar9 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0xb8);
      uVar8 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0xb0);
      uVar13 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x98);
      uVar12 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x90);
      uVar15 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x88);
      uVar14 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x80);
      param_1[0x1f] = *(undefined8 *)((long)appuStack_168 + lVar7 + 0xa8);
      param_1[0x1e] = uVar4;
      param_1[0x21] = uVar9;
      param_1[0x20] = uVar8;
      uVar9 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x68);
      uVar8 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x60);
      uVar11 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x78);
      uVar10 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x70);
      param_1[9] = &PTR_LAB_013f2418;
      uVar4 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0xc0);
      param_1[0x1b] = uVar15;
      param_1[0x1a] = uVar14;
      param_1[0x1d] = uVar13;
      param_1[0x1c] = uVar12;
      uVar13 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x58);
      uVar12 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x50);
      param_1[0x17] = uVar9;
      param_1[0x16] = uVar8;
      param_1[0x19] = uVar11;
      param_1[0x18] = uVar10;
      uVar9 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x28);
      uVar8 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x20);
      uVar11 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x38);
      uVar10 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x30);
      param_1[0x22] = uVar4;
      uVar15 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x48);
      uVar14 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x40);
      param_1[0xf] = uVar9;
      param_1[0xe] = uVar8;
      param_1[0x11] = uVar11;
      param_1[0x10] = uVar10;
      uVar8 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x18);
      uVar4 = *(undefined8 *)((long)appuStack_168 + lVar7 + 0x10);
      param_1[0x13] = uVar15;
      param_1[0x12] = uVar14;
      param_1[0x15] = uVar13;
      param_1[0x14] = uVar12;
      uVar10 = *(undefined8 *)((long)appuStack_168 + lVar7 + 8);
      uVar9 = *(undefined8 *)((long)appuStack_168 + lVar7);
      param_1[5] = &PTR_FUN_013a9b20;
      param_1[0xb] = uVar10;
      param_1[10] = uVar9;
      param_1[0xd] = uVar8;
      param_1[0xc] = uVar4;
      *param_1 = &PTR_LAB_013fc5d0;
      appuStack_168[1] = &PTR_FUN_013a9b50;
      param_1[1] = &PTR_LAB_013fc5f8;
      *param_1 = &PTR_FUN_013fc500;
      param_1[1] = &PTR_LAB_013fc538;
      param_1[5] = &PTR_LAB_013fc570;
      FUN_0107ecb8(appuStack_168 + 4);
      apuStack_188[1] = &DAT_013a97e0;
      FUN_0126cb58(auStack_170);
      local_1b0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_1a0);
      FUN_0121c4d4(&local_1d0);
      FUN_0121c4d4(&local_1e0);
      FUN_0121c4d4(&local_218);
      if (local_1f1 == '\0') {
        FUN_0121c4d4(&local_208);
      }
      pppuVar5 = appuStack_1f0;
      goto LAB_0127cd0c;
    }
    FUN_0107eff8(&local_70);
    local_60 = (undefined **)&DAT_002bc31a;
    if (local_70 != (undefined **)0x0) {
      local_60 = local_70;
    }
    local_58 = CONCAT44(local_58._4_4_,local_68);
                    /* try { // try from 0127c84c to 0127c857 has its CatchHandler @ 0127ce30 */
    uVar4 = FUN_012cc900(&local_60);
    local_208 = (char *)0x0;
    local_200[0] = 0;
    local_50 = &PTR_FUN_013a97c0;
    local_48 = 0;
                    /* try { // try from 0127c86c to 0127c87b has its CatchHandler @ 0127ce20 */
    FUN_0126c7c8(&local_50,uVar4,&local_208,3);
    local_50 = &PTR_FUN_013a9c00;
    local_1a8 = &DAT_014a30c8;
    local_198 = local_48;
    if (local_48 != 0) {
      *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    }
    local_1a0 = &PTR_FUN_013a97c0;
    FUN_0126cb58(&local_50);
    local_1c0 = &PTR_LAB_013a9b88;
    ppuStack_1b8 = &PTR_LAB_013a9bb8;
    local_1b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0127c8d0 to 0127c8df has its CatchHandler @ 0127ce04 */
    FUN_012c505c(&local_190,&local_1c0);
    uVar4 = *(undefined8 *)((long)apuStack_188 + *(long *)(local_190 + -0x18));
    lVar7 = *(long *)((long)apuStack_188 + *(long *)(local_190 + -0x18) + 0x10);
    param_1[1] = &DAT_013a97e0;
    param_1[2] = uVar4;
    param_1[4] = lVar7;
    if (lVar7 != 0) {
      *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
    }
    param_1[3] = &PTR_FUN_013a97c0;
    lVar6 = *(long *)(local_190 + -0x20);
    lVar7 = (long)apuStack_188 + lVar6 + -8;
    param_1[5] = &PTR_FUN_013a9b50;
    uVar4 = *(undefined8 *)((long)apuStack_188 + lVar6);
    param_1[7] = *(undefined8 *)((long)apuStack_188 + lVar6 + 8);
    param_1[6] = uVar4;
                    /* try { // try from 0127c940 to 0127c943 has its CatchHandler @ 0127cde4 */
    FUN_0107ec9c(param_1 + 8,(long)apuStack_188 + lVar6 + 0x10);
  }
  uVar4 = *(undefined8 *)(lVar7 + 200);
  uVar9 = *(undefined8 *)(lVar7 + 0xe0);
  uVar8 = *(undefined8 *)(lVar7 + 0xd8);
  uVar13 = *(undefined8 *)(lVar7 + 0xc0);
  uVar12 = *(undefined8 *)(lVar7 + 0xb8);
  uVar15 = *(undefined8 *)(lVar7 + 0xb0);
  uVar14 = *(undefined8 *)(lVar7 + 0xa8);
  param_1[0x1f] = *(undefined8 *)(lVar7 + 0xd0);
  param_1[0x1e] = uVar4;
  param_1[0x21] = uVar9;
  param_1[0x20] = uVar8;
  uVar9 = *(undefined8 *)(lVar7 + 0x90);
  uVar8 = *(undefined8 *)(lVar7 + 0x88);
  uVar11 = *(undefined8 *)(lVar7 + 0xa0);
  uVar10 = *(undefined8 *)(lVar7 + 0x98);
  param_1[9] = &PTR_LAB_013f2418;
  uVar4 = *(undefined8 *)(lVar7 + 0xe8);
  param_1[0x1b] = uVar15;
  param_1[0x1a] = uVar14;
  param_1[0x1d] = uVar13;
  param_1[0x1c] = uVar12;
  uVar13 = *(undefined8 *)(lVar7 + 0x80);
  uVar12 = *(undefined8 *)(lVar7 + 0x78);
  param_1[0x17] = uVar9;
  param_1[0x16] = uVar8;
  param_1[0x19] = uVar11;
  param_1[0x18] = uVar10;
  uVar9 = *(undefined8 *)(lVar7 + 0x50);
  uVar8 = *(undefined8 *)(lVar7 + 0x48);
  uVar11 = *(undefined8 *)(lVar7 + 0x60);
  uVar10 = *(undefined8 *)(lVar7 + 0x58);
  param_1[0x22] = uVar4;
  uVar15 = *(undefined8 *)(lVar7 + 0x70);
  uVar14 = *(undefined8 *)(lVar7 + 0x68);
  param_1[0xf] = uVar9;
  param_1[0xe] = uVar8;
  param_1[0x11] = uVar11;
  param_1[0x10] = uVar10;
  uVar8 = *(undefined8 *)(lVar7 + 0x40);
  uVar4 = *(undefined8 *)(lVar7 + 0x38);
  param_1[0x13] = uVar15;
  param_1[0x12] = uVar14;
  param_1[0x15] = uVar13;
  param_1[0x14] = uVar12;
  uVar10 = *(undefined8 *)(lVar7 + 0x30);
  uVar9 = *(undefined8 *)(lVar7 + 0x28);
  param_1[5] = &PTR_FUN_013a9b20;
  param_1[0xb] = uVar10;
  param_1[10] = uVar9;
  param_1[0xd] = uVar8;
  param_1[0xc] = uVar4;
  *param_1 = &PTR_LAB_013fc5d0;
  appuStack_168[1] = &PTR_FUN_013a9b50;
  param_1[1] = &PTR_LAB_013fc5f8;
  *param_1 = &PTR_FUN_013fc500;
  param_1[1] = &PTR_LAB_013fc538;
  param_1[5] = &PTR_LAB_013fc570;
  FUN_0107ecb8(appuStack_168 + 4);
  apuStack_188[1] = &DAT_013a97e0;
  FUN_0126cb58(auStack_170);
  local_1b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1a0);
  pppuVar5 = &local_70;
LAB_0127cd0c:
  FUN_0121c4d4(pppuVar5);
  __cxa_end_catch();
  return;
}

