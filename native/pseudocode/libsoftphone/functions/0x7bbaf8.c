// rea decompile_all
// name: FUN_007bbaf8
// address: 0x7bbaf8
// body: available
// range: 0x7bbaf8-0x7bc473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffef8 : 0x007bbe24 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007bbaf8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined ***pppuVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  undefined **local_1e0;
  undefined **local_1d8;
  undefined8 *local_1d0;
  undefined **local_1c8;
  undefined8 *local_1c0;
  undefined1 auStack_1b8 [8];
  undefined8 *local_1b0;
  undefined **appuStack_1a0 [2];
  undefined **local_190;
  undefined **local_188;
  undefined8 *local_180;
  undefined **local_178;
  undefined8 *local_170;
  undefined1 auStack_168 [8];
  undefined8 *local_160;
  undefined1 auStack_150 [16];
  long local_140;
  undefined8 *local_138 [2];
  long alStack_128 [2];
  undefined **local_118;
  undefined **local_110 [4];
  long *local_f0;
  undefined **local_e8;
  undefined **local_e0;
  undefined8 *local_d8;
  undefined **local_d0;
  undefined8 *local_c8;
  undefined8 *local_b0;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined8 *local_88;
  undefined8 auStack_78 [3];
  
  local_f0 = (long *)*param_3;
  if (local_f0 != (long *)0x0) {
    *(int *)((long)local_f0 + 0xa4) = *(int *)((long)local_f0 + 0xa4) + 1;
  }
                    /* try { // try from 007bbb38 to 007bbb43 has its CatchHandler @ 007bc5c0 */
  FUN_006b6058(&local_e8,&local_f0);
                    /* try { // try from 007bbb44 to 007bbb5f has its CatchHandler @ 007bc5a0 */
  FUN_007bc638(&local_90,&DAT_01446880,param_2,&local_e8);
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a0);
  plVar2 = local_f0;
  if (local_f0 != (long *)0x0) {
    if ((int)local_f0[0x14] - 1U < 2) {
                    /* try { // try from 007bbb8c to 007bbb93 has its CatchHandler @ 007bc580 */
      FUN_0096ea60(local_f0);
    }
    iVar3 = *(int *)((long)plVar2 + 0xa4);
    iVar1 = iVar3 + -1;
    *(int *)((long)plVar2 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar3 < 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pcVar9 = *(char **)((long)auStack_78 + *(long *)(local_90 + -0x18));
  if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\0')) {
    *param_1 = 0;
    goto LAB_007bbef0;
  }
                    /* try { // try from 007bbbdc to 007bbbe7 has its CatchHandler @ 007bc584 */
  uVar4 = FUN_01270520(&DAT_014a84d0);
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 007bbd74 to 007bbd7f has its CatchHandler @ 007bc584 */
    uVar4 = FUN_01270520(&DAT_014a7cc0,(long)&local_90 + *(long *)(local_90 + -0x18));
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 007bbd94 to 007bbda7 has its CatchHandler @ 007bc538 */
      FUN_012702f0(&local_e8,&DAT_014a7cc0,(long)&local_90 + *(long *)(local_90 + -0x18));
      local_110[1] = (undefined **)&DAT_014a7cc0;
      local_110[3] = local_e0;
      if (local_e0 != (undefined **)0x0) {
        *(int *)((long)local_e0 + 4) = *(int *)((long)local_e0 + 4) + 1;
      }
      local_110[2] = &PTR_FUN_013a97c0;
      puVar10 = &DAT_013fdbf0;
      local_118 = &PTR_LAB_013fdc08;
      local_110[0] = &PTR_LAB_013fdc50;
      FUN_0126cb58(&local_e8);
                    /* try { // try from 007bbe10 to 007bbe17 has its CatchHandler @ 007bc524 */
      puVar5 = operator_new(0x40);
      local_e0 = (undefined **)&DAT_013a97e0;
      local_d8 = local_110[1];
      local_c8 = local_110[3];
      if (local_110[3] != (undefined **)0x0) {
        *(int *)((long)local_110[3] + 4) = *(int *)((long)local_110[3] + 4) + 1;
      }
      local_d0 = &PTR_FUN_013a97c0;
      puVar5[2] = 7;
      puVar5[1] = "android";
      local_e8 = &PTR_LAB_013fdc08;
      *puVar5 = &PTR_LAB_013be680;
      puVar5[5] = local_110[1];
      puVar5[7] = local_110[3];
      if (local_110[3] != (undefined **)0x0) {
        *(int *)((long)local_110[3] + 4) = *(int *)((long)local_110[3] + 4) + 1;
      }
      puVar5[6] = &PTR_FUN_013a97c0;
      puVar5[4] = &PTR_LAB_013fdd40;
      puVar5[4] = &PTR_LAB_013fdcf0;
      puVar5[3] = &PTR_LAB_013fdc08;
      goto LAB_007bbed0;
    }
                    /* try { // try from 007bbf30 to 007bbf3b has its CatchHandler @ 007bc584 */
    uVar4 = FUN_01270520(&DAT_014a87b0,(long)&local_90 + *(long *)(local_90 + -0x18));
    if ((uVar4 & 1) == 0) {
                    /* try { // try from 007bc12c to 007bc157 has its CatchHandler @ 007bc584 */
      uVar4 = FUN_01270520(&DAT_0149fd80,(long)&local_90 + *(long *)(local_90 + -0x18));
      if (((uVar4 & 1) == 0) &&
         (uVar4 = FUN_01270520(&DAT_014a7590,(long)&local_90 + *(long *)(local_90 + -0x18)),
         (uVar4 & 1) == 0)) {
        local_118 = (undefined **)0x2b05a7;
        local_1f0 = "Observer";
        local_110[0] = (undefined **)0x21e00000068;
        local_1e8 = 8;
        local_200 = "Unsupported ringtone type: %{}";
        local_1f8 = 0x1e;
                    /* try { // try from 007bc418 to 007bc41f has its CatchHandler @ 007bc49c */
        FUN_012caa3c(&local_e8,(long)&local_90 + *(long *)(local_90 + -0x18));
                    /* try { // try from 007bc420 to 007bc42b has its CatchHandler @ 007bc488 */
        FUN_012be248(&local_140,&local_e8);
                    /* try { // try from 007bc42c to 007bc443 has its CatchHandler @ 007bc474 */
        FUN_007bc8fc(alStack_128 + 2,4,&local_1f0,&local_200,&local_140);
        FUN_0121c4d4(&local_140);
        local_e0 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_d0);
        local_88 = &DAT_013a97e0;
        FUN_0126cb58(auStack_78);
        *param_1 = 0;
        return;
      }
                    /* try { // try from 007bc15c to 007bc163 has its CatchHandler @ 007bc4cc */
      FUN_012ec6dc(alStack_128 + 2);
                    /* try { // try from 007bc174 to 007bc17f has its CatchHandler @ 007bc53c */
      uVar4 = FUN_01270520(&DAT_014a7590,(long)&local_90 + *(long *)(local_90 + -0x18));
      if ((uVar4 & 1) == 0) {
                    /* try { // try from 007bc23c to 007bc24f has its CatchHandler @ 007bc4c0 */
        FUN_012702f0(&local_140,&DAT_0149fd80,(long)&local_90 + *(long *)(local_90 + -0x18));
        local_1c0 = local_138[0];
        local_d8 = &DAT_0149fd80;
        local_c8 = local_138[0];
        if (local_138[0] != (undefined8 *)0x0) {
          *(int *)((long)local_138[0] + 4) = *(int *)((long)local_138[0] + 4) + 1;
        }
        local_d0 = &PTR_FUN_013a97c0;
        local_e8 = &PTR_LAB_013bdbd8;
        local_e0 = &PTR_LAB_013bdc00;
        FUN_0126cb58(&local_140);
        local_1d0 = &DAT_0149fd80;
        if (local_1c0 != (undefined8 *)0x0) {
          *(int *)((long)local_1c0 + 4) = *(int *)((long)local_1c0 + 4) + 1;
        }
        local_1c8 = &PTR_FUN_013a97c0;
        local_1e0 = &PTR_LAB_013bdbd8;
        local_1d8 = &PTR_LAB_013bdc00;
                    /* try { // try from 007bc2a8 to 007bc2b7 has its CatchHandler @ 007bc4a0 */
        FUN_012ed2f8(alStack_128 + 2,&local_1e0);
        pppuVar8 = &local_1c8;
        local_1d8 = (undefined **)&DAT_013a97e0;
      }
      else {
                    /* try { // try from 007bc19c to 007bc1af has its CatchHandler @ 007bc4c4 */
        FUN_012702f0(&local_140,&DAT_014a7590,(long)&local_90 + *(long *)(local_90 + -0x18));
        local_d8 = (undefined8 *)&DAT_014a7590;
        local_c8 = local_138[0];
        if (local_138[0] != (undefined8 *)0x0) {
          *(int *)((long)local_138[0] + 4) = *(int *)((long)local_138[0] + 4) + 1;
        }
        local_d0 = &PTR_FUN_013a97c0;
        local_e8 = &PTR_LAB_013bdc28;
        local_e0 = &PTR_LAB_013bdc50;
        FUN_0126cb58(&local_140);
                    /* try { // try from 007bc1e8 to 007bc1f3 has its CatchHandler @ 007bc4b4 */
        FUN_012e84d4(auStack_1b8,&local_e8);
                    /* try { // try from 007bc1f4 to 007bc21f has its CatchHandler @ 007bc500 */
        uVar6 = FUN_012e86b0(&local_e8);
        uVar7 = FUN_012e8804(&local_e8);
        FUN_012ed58c(alStack_128 + 2,auStack_1b8,uVar6,uVar7);
        pppuVar8 = appuStack_1a0;
        local_1b0 = &DAT_013a97e0;
      }
      FUN_0126cb58(pppuVar8);
      local_e0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_d0);
                    /* try { // try from 007bc2d4 to 007bc2e3 has its CatchHandler @ 007bc53c */
      FUN_012ec764(alStack_128 + 2);
      FUN_012ed85c(alStack_128 + 2);
                    /* try { // try from 007bc2e4 to 007bc2eb has its CatchHandler @ 007bc4c8 */
      puVar5 = operator_new(0x40);
      local_d8 = *(undefined8 **)((long)alStack_128 + (long)(local_118[-3] + 0x18));
      local_c8 = *(undefined8 **)((long)(local_110 + 2) + (long)local_118[-3]);
      local_e0 = (undefined **)&DAT_013a97e0;
      if (local_c8 != (undefined8 *)0x0) {
        *(int *)((long)local_c8 + 4) = *(int *)((long)local_c8 + 4) + 1;
      }
      local_d0 = &PTR_FUN_013a97c0;
      puVar5[2] = 7;
      puVar5[1] = "android";
      local_e8 = &PTR_LAB_013fdc08;
      *puVar5 = &PTR_LAB_013be680;
      puVar5[5] = local_d8;
      puVar5[7] = local_c8;
      if (local_c8 != (undefined8 *)0x0) {
        *(int *)((long)local_c8 + 4) = *(int *)((long)local_c8 + 4) + 1;
      }
      puVar5[6] = &PTR_FUN_013a97c0;
      puVar5[4] = &PTR_LAB_013fdd40;
      puVar5[4] = &PTR_LAB_013fdcf0;
      puVar5[3] = &PTR_LAB_013fdc08;
      puVar5[4] = &PTR_LAB_013fdc50;
      goto LAB_007bbed4;
    }
                    /* try { // try from 007bbf50 to 007bbf63 has its CatchHandler @ 007bc4fc */
    FUN_012702f0(&local_e8,&DAT_014a87b0,(long)&local_90 + *(long *)(local_90 + -0x18));
    local_110[1] = (undefined **)&DAT_014a87b0;
    local_110[3] = local_e0;
    if (local_e0 != (undefined **)0x0) {
      *(int *)((long)local_e0 + 4) = *(int *)((long)local_e0 + 4) + 1;
    }
    local_110[2] = &PTR_FUN_013a97c0;
    local_118 = &PTR_LAB_013bdb88;
    local_110[0] = &PTR_LAB_013bdbb0;
    FUN_0126cb58(&local_e8);
                    /* try { // try from 007bbfa4 to 007bbfab has its CatchHandler @ 007bc4f8 */
    FUN_012ec6dc(&local_140);
                    /* try { // try from 007bbfac to 007bbfb3 has its CatchHandler @ 007bc540 */
    FUN_01302ad8(auStack_168);
    local_180 = &DAT_014a87b0;
    local_170 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      *(int *)((long)local_e0 + 4) = *(int *)((long)local_e0 + 4) + 1;
    }
    local_178 = &PTR_FUN_013a97c0;
    local_190 = &PTR_LAB_013bdb88;
    local_188 = &PTR_LAB_013bdbb0;
                    /* try { // try from 007bbfd8 to 007bbfef has its CatchHandler @ 007bc4d4 */
    FUN_012ecf6c(&local_140,auStack_168,&local_190);
    local_188 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_178);
    local_160 = &DAT_013a97e0;
    FUN_0126cb58(auStack_150);
                    /* try { // try from 007bc008 to 007bc017 has its CatchHandler @ 007bc540 */
    FUN_012ec764(&local_140);
    FUN_012ed85c(&local_140);
                    /* try { // try from 007bc018 to 007bc01f has its CatchHandler @ 007bc4d0 */
    puVar5 = operator_new(0x40);
    local_d8 = *(undefined8 **)((long)local_138 + *(long *)(local_140 + -0x18));
    local_c8 = *(undefined8 **)((long)alStack_128 + *(long *)(local_140 + -0x18));
    local_e0 = (undefined **)&DAT_013a97e0;
    if (local_c8 != (undefined8 *)0x0) {
      *(int *)((long)local_c8 + 4) = *(int *)((long)local_c8 + 4) + 1;
    }
    local_d0 = &PTR_FUN_013a97c0;
    puVar5[2] = 7;
    puVar5[1] = "android";
    local_e8 = &PTR_LAB_013fdc08;
    *puVar5 = &PTR_LAB_013be680;
    puVar5[5] = local_d8;
    puVar5[7] = local_c8;
    if (local_c8 != (undefined8 *)0x0) {
      *(int *)((long)local_c8 + 4) = *(int *)((long)local_c8 + 4) + 1;
    }
    puVar5[6] = &PTR_FUN_013a97c0;
    puVar5[4] = &PTR_LAB_013fdd40;
    local_e0 = (undefined **)&DAT_013a97e0;
    puVar5[4] = &PTR_LAB_013fdcf0;
    puVar5[3] = &PTR_LAB_013fdc08;
    puVar5[4] = &PTR_LAB_013fdc50;
    FUN_0126cb58(&local_d0);
    *param_1 = puVar5;
    local_138[0] = &DAT_013a97e0;
    FUN_0126cb58(alStack_128);
  }
  else {
                    /* try { // try from 007bbbfc to 007bbc0f has its CatchHandler @ 007bc560 */
    FUN_012702f0(&local_e8,&DAT_014a84d0,(long)&local_90 + *(long *)(local_90 + -0x18));
    local_110[1] = (undefined **)&DAT_014a84d0;
    local_110[3] = local_e0;
    if (local_e0 != (undefined **)0x0) {
      *(int *)((long)local_e0 + 4) = *(int *)((long)local_e0 + 4) + 1;
    }
    local_110[2] = &PTR_FUN_013a97c0;
    puVar10 = &DAT_013fe020;
    local_118 = &PTR_LAB_013fe038;
    local_110[0] = &PTR_LAB_013fe080;
    FUN_0126cb58(&local_e8);
                    /* try { // try from 007bbc78 to 007bbc97 has its CatchHandler @ 007bc564 */
    iVar3 = FUN_006af304(&DAT_014a8e98);
    if (0x16 < iVar3) {
      FUN_012f2154(alStack_128 + 2,1);
    }
                    /* try { // try from 007bbc98 to 007bbc9f has its CatchHandler @ 007bc55c */
    puVar5 = operator_new(0x40);
    local_d8 = *(undefined8 **)((long)alStack_128 + (long)(local_118[-3] + 0x18));
    local_c8 = *(undefined8 **)((long)(local_110 + 2) + (long)local_118[-3]);
    local_e0 = (undefined **)&DAT_013a97e0;
    if (local_c8 != (undefined8 *)0x0) {
      *(int *)((long)local_c8 + 4) = *(int *)((long)local_c8 + 4) + 1;
    }
    local_d0 = &PTR_FUN_013a97c0;
    local_e8 = &PTR_LAB_013fe038;
    puVar5[2] = 7;
    puVar5[1] = "android";
    *puVar5 = &PTR_LAB_013be630;
    puVar5[5] = local_d8;
    puVar5[7] = local_c8;
    if (local_c8 != (undefined8 *)0x0) {
      *(int *)((long)local_c8 + 4) = *(int *)((long)local_c8 + 4) + 1;
    }
    puVar5[6] = &PTR_FUN_013a97c0;
    puVar5[4] = &PTR_LAB_013fe170;
    puVar5[4] = &PTR_LAB_013fe120;
    puVar5[3] = &PTR_LAB_013fe038;
LAB_007bbed0:
    puVar5[4] = puVar10 + 0xc;
LAB_007bbed4:
    local_d0 = &PTR_FUN_013a97c0;
    local_e0 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_d0);
    *param_1 = puVar5;
  }
  local_110[0] = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_110 + 2);
LAB_007bbef0:
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
  return;
}

