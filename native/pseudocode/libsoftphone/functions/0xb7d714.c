// rea decompile_all
// name: FUN_00b7d714
// address: 0xb7d714
// body: available
// range: 0xb7d714-0xb7e3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7d714(undefined8 *param_1,long *param_2,long param_3,undefined8 param_4,long param_5)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  ulong uVar14;
  long lVar15;
  byte *pbVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long *local_270;
  undefined **local_268;
  long *plStack_260;
  ulong local_258;
  undefined7 uStack_250;
  undefined1 local_249;
  undefined7 uStack_248;
  undefined ***local_240;
  undefined4 *local_238;
  undefined4 local_230;
  long *local_228;
  undefined **local_220;
  long *plStack_218;
  ulong local_210;
  undefined7 uStack_208;
  undefined1 local_201;
  undefined7 uStack_200;
  undefined ***local_1f8;
  undefined4 *local_1f0;
  undefined4 local_1e8;
  undefined4 *local_1e0;
  undefined4 local_1d8;
  long *local_1d0;
  undefined **local_1c8;
  long *plStack_1c0;
  ulong local_1b8;
  undefined7 uStack_1b0;
  undefined1 local_1a9;
  undefined7 uStack_1a8;
  undefined ***local_1a0;
  undefined4 *puStack_198;
  undefined4 local_190;
  undefined4 *local_188;
  undefined4 local_180;
  undefined4 *local_178;
  undefined4 local_170;
  long *local_168;
  undefined **local_160;
  ulong uStack_158;
  long *local_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  undefined ***local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  byte *local_110;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 *local_f0;
  undefined4 local_e8;
  byte *local_e0;
  byte *local_d8;
  undefined8 local_d0;
  long *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined1 auStack_90 [16];
  long *local_80;
  undefined4 local_78;
  
  iVar7 = FUN_00b92d50(param_3);
  if (iVar7 == 0xb) {
    plVar9 = *(long **)(param_5 + 0x28);
    uStack_a0 = 0;
    local_98 = (long *)0x0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_a1 = 0;
    uStack_b0 = 0;
    if (plVar9 != (long *)0x0) {
      local_98 = (long *)(**(code **)(*plVar9 + 8))(plVar9,&local_c0);
    }
                    /* try { // try from 00b7d780 to 00b7d78f has its CatchHandler @ 00b7e5bc */
    FUN_00b7e618(param_2,param_3,&local_c0);
    if (local_98 != (long *)0x0) {
                    /* try { // try from 00b7d7a0 to 00b7d7a7 has its CatchHandler @ 00b7e59c */
      (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    }
    *param_1 = 0;
    return;
  }
  FUN_00b8d844(&local_110,param_2,param_5);
  pbVar11 = local_110;
  local_d0 = 0;
  local_c8 = (long *)0x0;
  pbVar16 = local_110 + 0x10;
  uVar3 = *(uint *)(local_110 + 0x50);
  uVar18 = (ulong)uVar3;
  local_d8 = local_110;
  local_110 = (byte *)CONCAT44(local_110._4_4_,uVar3);
                    /* try { // try from 00b7d7e4 to 00b7d7ef has its CatchHandler @ 00b7e5ac */
  local_e0 = pbVar16;
  plVar10 = (long *)FUN_00b8da94(param_2 + 0xf,&local_110);
  local_e0 = (byte *)0x0;
  local_d8 = (byte *)0x0;
  plVar20 = (long *)plVar10[1];
  *plVar10 = (long)pbVar16;
  plVar10[1] = (long)pbVar11;
  plVar9 = plVar10;
  if ((plVar20 != (long *)0x0) &&
     (plVar9 = (long *)FUN_013a0a00(0xffffffff,plVar20 + 1), (int)plVar9 == 1)) {
                    /* try { // try from 00b7d820 to 00b7d827 has its CatchHandler @ 00b7e598 */
    (**(code **)(*plVar20 + 0x10))(plVar20);
    plVar9 = (long *)FUN_013a0a00(0xffffffff,(long)plVar20 + 0xc);
    if ((int)plVar9 == 1) {
      plVar9 = (long *)(**(code **)(*plVar20 + 8))(plVar20);
    }
  }
  pbVar16 = local_d8;
  if ((local_d8 != (byte *)0x0) &&
     (plVar9 = (long *)FUN_013a0a00(0xffffffff,(long *)((long)local_d8 + 8)), (int)plVar9 == 1)) {
                    /* try { // try from 00b7d870 to 00b7d877 has its CatchHandler @ 00b7e594 */
    (**(code **)(*(long *)pbVar16 + 0x10))(pbVar16);
    plVar9 = (long *)FUN_013a0a00(0xffffffff,(long)pbVar16 + 0xc);
    if ((int)plVar9 == 1) {
      plVar9 = (long *)(**(code **)(*(long *)pbVar16 + 8))(pbVar16);
    }
  }
                    /* try { // try from 00b7d89c to 00b7d8e3 has its CatchHandler @ 00b7e5d0 */
  FUN_00b7a48c(plVar9,param_3,iVar7);
  switch(iVar7) {
  case 0:
    uVar18 = (**(code **)(*param_2 + 0x70))(param_2,param_3);
    break;
  case 1:
    plVar9 = (long *)(param_3 + 0x10);
    local_110 = &DAT_00281788;
    uStack_108 = 1;
                    /* try { // try from 00b7d900 to 00b7d923 has its CatchHandler @ 00b7e534 */
    uVar8 = FUN_0122bc3c(plVar9,&local_110,0xffffffff);
    if (((int)uVar8 < 0) || (lVar19 = *(long *)(*plVar9 + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    local_e8 = puVar13[-1];
    local_f0 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_f0 = puVar13;
    }
    local_80 = (long *)&DAT_002ab26f;
    local_78 = 1;
                    /* try { // try from 00b7d958 to 00b7d99f has its CatchHandler @ 00b7e560 */
    uVar8 = FUN_0122bc3c(plVar9,&local_80,0xffffffff);
    if (((int)uVar8 < 0) || (lVar19 = *(long *)(*plVar9 + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    plVar20 = *(long **)(lVar19 + 8);
    local_80 = (long *)&DAT_002bc31a;
    if (plVar20 != (long *)0x0) {
      local_80 = plVar20;
    }
    local_78 = *(undefined4 *)((long)plVar20 + -4);
    FUN_0121c414(auStack_90,&local_80);
                    /* try { // try from 00b7d9a0 to 00b7d9ab has its CatchHandler @ 00b7e4fc */
    FUN_010832b0(&local_110,auStack_90);
    FUN_0121c4d4(auStack_90);
    local_78 = 1;
    local_80 = (long *)&DAT_002a2c20;
                    /* try { // try from 00b7d9c8 to 00b7da27 has its CatchHandler @ 00b7e54c */
    uVar8 = FUN_0122bc3c(plVar9,&local_80,0xffffffff);
    if (((int)uVar8 < 0) || (lVar19 = *(long *)(*plVar9 + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    local_120 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_120 = puVar13;
    }
    local_118 = puVar13[-1];
    uVar18 = (**(code **)(*param_2 + 0x30))(param_2,param_3,&local_f0,&local_110,&local_120);
    FUN_0121c4d4(&uStack_108);
    break;
  case 2:
    local_110 = &DAT_00291273;
    uStack_108 = 2;
                    /* try { // try from 00b7da54 to 00b7da77 has its CatchHandler @ 00b7e52c */
    uVar8 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_110,0xffffffff);
    if (((int)uVar8 < 0) ||
       (lVar19 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    uStack_158 = uVar18 | 0x200000000;
    local_128 = puVar13[-1];
    local_130 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_130 = puVar13;
    }
    uStack_148 = 0;
    local_138 = &local_160;
    local_160 = &PTR_LAB_013db860;
    local_141 = 0;
    uStack_140 = 0;
                    /* try { // try from 00b7dac0 to 00b7dad7 has its CatchHandler @ 00b7e4ec */
    local_150 = param_2;
    (**(code **)(*param_2 + 0x38))(&local_80,param_2,param_3,&local_130,&local_160);
    if (local_138 != (undefined ***)0x0) {
                    /* try { // try from 00b7dae8 to 00b7daef has its CatchHandler @ 00b7e3ec */
      (*(code *)(*local_138)[3])(local_138,&local_160);
      local_138 = (undefined ***)0x0;
    }
    local_168 = local_80;
    local_80 = (long *)0x0;
                    /* try { // try from 00b7db04 to 00b7db0f has its CatchHandler @ 00b7e4b0 */
    FUN_00b7eae4(*plVar10,2,&local_168);
    if (local_168 != (long *)0x0) {
      (**(code **)(*local_168 + 8))();
    }
    local_168 = (long *)0xffffffffffffffff;
    goto joined_r0x00b7dfb0;
  case 3:
    local_110 = &DAT_0027f3e4;
    uStack_108 = 3;
                    /* try { // try from 00b7db50 to 00b7dbab has its CatchHandler @ 00b7e544 */
    uVar8 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_110,0xffffffff);
    if (((int)uVar8 < 0) ||
       (lVar19 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    local_178 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_178 = puVar13;
    }
    local_170 = puVar13[-1];
    uVar18 = (**(code **)(*param_2 + 0x40))(param_2,param_3,&local_178);
    break;
  case 4:
    plVar9 = (long *)(param_3 + 0x10);
    local_110 = &DAT_00281788;
    uStack_108 = 1;
                    /* try { // try from 00b7dbc8 to 00b7dbeb has its CatchHandler @ 00b7e524 */
    uVar8 = FUN_0122bc3c(plVar9,&local_110,0xffffffff);
    if (((int)uVar8 < 0) || (lVar19 = *(long *)(*plVar9 + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    local_180 = puVar13[-1];
    local_188 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_188 = puVar13;
    }
    local_110 = (byte *)0x27c45b;
    uStack_108 = 6;
                    /* try { // try from 00b7dc20 to 00b7dc43 has its CatchHandler @ 00b7e51c */
    uVar8 = FUN_0122bc3c(plVar9,&local_110,0xffffffff);
    if (((int)uVar8 < 0) || (lVar19 = *(long *)(*plVar9 + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    local_1b8 = uVar18 | 0x400000000;
    local_190 = puVar13[-1];
    puStack_198 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      puStack_198 = puVar13;
    }
    local_1c8 = &PTR_LAB_013db8a0;
    local_1a0 = &local_1c8;
    uStack_1b0 = 0;
    local_1a9 = 0;
    uStack_1a8 = 0;
                    /* try { // try from 00b7dc80 to 00b7dc9b has its CatchHandler @ 00b7e4a0 */
    plStack_1c0 = param_2;
    (**(code **)(*param_2 + 0x48))(&local_80,param_2,param_3,&local_188,&puStack_198,&local_1c8);
    if (local_1a0 != (undefined ***)0x0) {
                    /* try { // try from 00b7dcac to 00b7dcb3 has its CatchHandler @ 00b7e3e8 */
      (*(code *)(*local_1a0)[3])(local_1a0,&local_1c8);
      local_1a0 = (undefined ***)0x0;
    }
    local_1d0 = local_80;
    local_80 = (long *)0x0;
                    /* try { // try from 00b7dcc8 to 00b7dcd3 has its CatchHandler @ 00b7e3f0 */
    FUN_00b7eae4(*plVar10,4,&local_1d0);
    if (local_1d0 != (long *)0x0) {
      (**(code **)(*local_1d0 + 8))();
    }
    local_1d0 = (long *)0xffffffffffffffff;
    goto joined_r0x00b7dfb0;
  case 5:
    local_110 = &DAT_0029c85b;
    uStack_108 = 2;
                    /* try { // try from 00b7dd14 to 00b7dd6f has its CatchHandler @ 00b7e53c */
    uVar8 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_110,0xffffffff);
    if (((int)uVar8 < 0) ||
       (lVar19 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    local_1e0 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_1e0 = puVar13;
    }
    local_1d8 = puVar13[-1];
    uVar18 = (**(code **)(*param_2 + 0x50))(param_2,param_3,&local_1e0);
    break;
  case 6:
                    /* try { // try from 00b7dd7c to 00b7dd9f has its CatchHandler @ 00b7e5d0 */
    uVar18 = (**(code **)(*param_2 + 0x58))(param_2,param_3);
    break;
  case 7:
    uVar18 = (**(code **)(*param_2 + 0x60))(param_2,param_3);
    break;
  case 8:
    local_110 = &DAT_00288180;
    uStack_108 = 2;
                    /* try { // try from 00b7ddd8 to 00b7ddfb has its CatchHandler @ 00b7e514 */
    uVar8 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_110,0xffffffff);
    if (((int)uVar8 < 0) ||
       (lVar19 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    local_1e8 = puVar13[-1];
    local_1f0 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_1f0 = puVar13;
    }
    local_210 = uVar18 | 0x800000000;
    local_220 = &PTR_LAB_013db8e0;
    local_1f8 = &local_220;
    uStack_208 = 0;
    local_201 = 0;
    uStack_200 = 0;
                    /* try { // try from 00b7de44 to 00b7de5b has its CatchHandler @ 00b7e490 */
    plStack_218 = param_2;
    (**(code **)(*param_2 + 0x68))(&local_80,param_2,param_3,&local_1f0,&local_220);
    if (local_1f8 != (undefined ***)0x0) {
                    /* try { // try from 00b7de6c to 00b7de73 has its CatchHandler @ 00b7e3e4 */
      (*(code *)(*local_1f8)[3])(local_1f8,&local_220);
      local_1f8 = (undefined ***)0x0;
    }
    local_228 = local_80;
    local_80 = (long *)0x0;
                    /* try { // try from 00b7de88 to 00b7de93 has its CatchHandler @ 00b7e460 */
    FUN_00b7eae4(*plVar10,8,&local_228);
    if (local_228 != (long *)0x0) {
      (**(code **)(*local_228 + 8))();
    }
    local_228 = (long *)0xffffffffffffffff;
    goto joined_r0x00b7dfb0;
  case 9:
    local_110 = &DAT_002c6beb;
    uStack_108 = 4;
                    /* try { // try from 00b7ded4 to 00b7def7 has its CatchHandler @ 00b7e50c */
    uVar8 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_110,0xffffffff);
    if (((int)uVar8 < 0) ||
       (lVar19 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    puVar13 = *(undefined4 **)(lVar19 + 8);
    local_258 = uVar18 | 0x900000000;
    local_230 = puVar13[-1];
    local_238 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_238 = puVar13;
    }
    uStack_250 = 0;
    local_240 = &local_268;
    local_268 = &PTR_LAB_013db920;
    local_249 = 0;
    uStack_248 = 0;
                    /* try { // try from 00b7df44 to 00b7df57 has its CatchHandler @ 00b7e450 */
    plStack_260 = param_2;
    (**(code **)(*param_2 + 0x78))(&local_80,param_2,&local_238,&local_268);
    if (local_240 != (undefined ***)0x0) {
                    /* try { // try from 00b7df68 to 00b7df6f has its CatchHandler @ 00b7e3e0 */
      (*(code *)(*local_240)[3])(local_240,&local_268);
      local_240 = (undefined ***)0x0;
    }
    local_270 = local_80;
    local_80 = (long *)0x0;
                    /* try { // try from 00b7df84 to 00b7df8f has its CatchHandler @ 00b7e420 */
    FUN_00b7eae4(*plVar10,9,&local_270);
    if (local_270 != (long *)0x0) {
      (**(code **)(*local_270 + 8))();
    }
    local_270 = (long *)0xffffffffffffffff;
joined_r0x00b7dfb0:
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
    goto switchD_00b7d8cc_default;
  case 10:
                    /* try { // try from 00b7e264 to 00b7e27f has its CatchHandler @ 00b7e5d0 */
    lVar19 = FUN_00bb87e4();
    (**(code **)(*(long *)(lVar19 + 0x4070) + 0x18))(&local_110,lVar19 + 0x4070);
    uVar8 = uStack_108;
    if (1 < (int)uStack_108) {
      uVar8 = 2;
    }
    uVar18 = (ulong)uVar8;
    if (uVar8 == 0) {
LAB_00b7e30c:
      pcVar1 = &DAT_002cdcd4;
      if (1 < (int)uStack_108) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uStack_108 != 2) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') goto LAB_00b7e320;
    }
    else {
      pbVar16 = local_110;
      pbVar11 = &DAT_00278081;
      do {
        uVar18 = uVar18 - 1;
        bVar4 = *pbVar16;
        bVar5 = *pbVar11;
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
        uVar17 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar17 = (uint)bVar5;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar17 <= uVar8) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar8 != uVar17) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar16 = pbVar16 + 1, pbVar11 = pbVar11 + 1, uVar18 != 0));
      if (*pcVar2 == '\0') goto LAB_00b7e30c;
LAB_00b7e320:
      if ((uStack_108 != 1) || (*local_110 != 0x31)) goto switchD_00b7d8cc_default;
    }
    local_110 = (byte *)0x2c395f;
    uStack_108 = 7;
                    /* try { // try from 00b7e34c to 00b7e36f has its CatchHandler @ 00b7e3d8 */
    uVar8 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_110,0xffffffff);
    if (((int)uVar8 < 0) ||
       (lVar19 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar8 * 8), lVar19 == 0)) {
      lVar19 = FUN_0122c33c();
    }
    plVar9 = *(long **)(lVar19 + 8);
    if ((*(int *)((long)plVar9 + -4) == 0x11) &&
       ((*plVar9 == 0x6576457261656c63 && plVar9[1] == 0x726f74736948746e) && (char)plVar9[2] == 'y'
       )) {
                    /* try { // try from 00b7e3c4 to 00b7e3d3 has its CatchHandler @ 00b7e5d0 */
      plVar9 = (long *)FUN_00bb8570();
      (**(code **)(*plVar9 + 0x90))();
    }
    goto LAB_00b7dda4;
  default:
    goto switchD_00b7d8cc_default;
  }
  if ((uVar18 & 1) != 0) {
LAB_00b7dda4:
    iVar7 = *(int *)(*plVar10 + 0x58);
    if (iVar7 < 3) {
      iVar7 = 2;
    }
    *(int *)(*plVar10 + 0x58) = iVar7;
  }
switchD_00b7d8cc_default:
                    /* try { // try from 00b7dfc0 to 00b7dfcb has its CatchHandler @ 00b7e5a4 */
  FUN_00b93108(&local_80,param_3);
                    /* try { // try from 00b7dfcc to 00b7e03f has its CatchHandler @ 00b7e5d8 */
  FUN_00b7ecb0(param_2,param_3,&local_80);
  lVar19 = *plVar10;
  uVar8 = *(uint *)(lVar19 + 0x50);
  if ((int)uVar8 < 1) {
LAB_00b7e020:
    if (*(int *)(lVar19 + 0x58) == 0) {
                    /* try { // try from 00b7e250 to 00b7e25b has its CatchHandler @ 00b7e5d8 */
      FUN_00b7ed94(param_2 + 0xf,uVar3);
      *param_1 = 0;
      goto LAB_00b7e1b4;
    }
    FUN_0109b820(&local_110);
    pbVar16 = local_110;
    lVar15 = CONCAT44(uStack_104,uStack_108);
    plVar9 = operator_new(0x20);
    *plVar9 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar9 + 1);
    plVar9[3] = lVar19;
    plVar9[2] = lVar15;
    plVar9[1] = (long)pbVar16;
    *plVar9 = (long)&PTR_LAB_013db568;
    plVar20 = *(long **)(lVar19 + 0x70);
    *(long **)(lVar19 + 0x70) = plVar9;
    if ((plVar20 != plVar9) && (plVar20 != (long *)0x0)) {
      (**(code **)(*plVar20 + 8))();
    }
                    /* try { // try from 00b7e094 to 00b7e097 has its CatchHandler @ 00b7e5d8 */
    FUN_0109f05c(lVar19 + 0x60);
    FUN_0109b820(&local_110);
    pbVar16 = local_110;
    uVar6 = CONCAT44(uStack_104,uStack_108);
                    /* try { // try from 00b7e0a8 to 00b7e0af has its CatchHandler @ 00b7e590 */
    pbVar11 = operator_new(0x28);
    *(undefined ***)pbVar11 = &PTR_LAB_013b4b08;
    FUN_0109b820(pbVar11 + 8);
    *(long **)(pbVar11 + 0x18) = param_2;
    *(uint *)(pbVar11 + 0x20) = uVar3;
    *(undefined8 *)(pbVar11 + 0x10) = uVar6;
    *(byte **)(pbVar11 + 8) = pbVar16;
    *(undefined ***)pbVar11 = &PTR_LAB_013db960;
                    /* try { // try from 00b7e0e0 to 00b7e0f7 has its CatchHandler @ 00b7e570 */
    local_110 = pbVar11;
    FUN_0130ac14(&local_110,0,0,param_2,0);
    if (local_110 != (byte *)0x0) {
      (**(code **)(*(long *)local_110 + 8))();
    }
  }
  else if (*(long *)(*(long *)(lVar19 + 0x48) + 8) == 0) {
    plVar9 = (long *)(*(long *)(lVar19 + 0x48) + 0x18);
    uVar18 = 1;
    do {
      uVar14 = uVar18;
      if (uVar8 == uVar14) break;
      lVar15 = *plVar9;
      plVar9 = plVar9 + 2;
      uVar18 = uVar14 + 1;
    } while (lVar15 == 0);
    if (uVar8 <= uVar14) goto LAB_00b7e020;
  }
                    /* try { // try from 00b7e10c to 00b7e113 has its CatchHandler @ 00b7e5a0 */
  puVar12 = operator_new(0x20);
  lVar19 = *plVar10;
  plVar9 = (long *)plVar10[1];
  if (plVar9 == (long *)0x0) {
    *(undefined1 *)(puVar12 + 1) = 0;
    puVar12[2] = lVar19;
    puVar12[3] = 0;
    *puVar12 = &PTR_FUN_013db988;
  }
  else {
    plVar10 = plVar9 + 1;
    FUN_013a0a00(1,plVar10);
    *(undefined1 *)(puVar12 + 1) = 0;
    puVar12[2] = lVar19;
    puVar12[3] = plVar9;
    *puVar12 = &PTR_FUN_013db988;
    FUN_013a0a00(1,plVar10);
    iVar7 = FUN_013a0a00(0xffffffff,plVar10);
    if (iVar7 == 1) {
                    /* try { // try from 00b7e16c to 00b7e173 has its CatchHandler @ 00b7e568 */
      (**(code **)(*plVar9 + 0x10))(plVar9);
      iVar7 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
      if (iVar7 == 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
  }
  *param_1 = puVar12;
LAB_00b7e1b4:
  if (*(int *)((long)local_80 + -4) != 0) {
    plVar9 = local_80 + -1;
    iVar7 = FUN_013a0a00(0xffffffff,plVar9);
    if (iVar7 == 1) {
      operator_delete__(plVar9);
    }
  }
  plVar9 = local_c8;
  if ((local_c8 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,local_c8 + 1), iVar7 == 1)) {
                    /* try { // try from 00b7e204 to 00b7e20b has its CatchHandler @ 00b7e56c */
    (**(code **)(*plVar9 + 0x10))(plVar9);
    iVar7 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
    if (iVar7 == 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  return;
}

