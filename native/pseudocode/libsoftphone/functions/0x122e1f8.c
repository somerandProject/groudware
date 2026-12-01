// rea decompile_all
// name: FUN_0122e1f8
// address: 0x122e1f8
// body: available
// range: 0x122e1f8-0x122f483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0122e1f8(long *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  size_t sVar12;
  long *plVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  char **ppcVar19;
  undefined8 local_22c0;
  undefined8 uStack_22b8;
  undefined8 local_22b0;
  undefined8 local_22a0;
  undefined8 local_2298;
  undefined8 uStack_2290;
  undefined8 local_2288;
  long lStack_2280;
  undefined4 local_2278;
  char **local_2270;
  int local_2268;
  undefined4 **local_2260;
  undefined4 uStack_2258;
  undefined4 uStack_2254;
  undefined4 *local_2250;
  undefined8 local_2248;
  undefined8 local_2240;
  undefined8 uStack_2238;
  undefined4 uStack_2230;
  undefined1 auStack_2148 [24];
  undefined8 local_2130;
  undefined8 uStack_2128;
  undefined8 local_2110;
  undefined8 uStack_2108;
  undefined4 **local_e8;
  undefined1 auStack_e0 [8];
  undefined1 local_d8 [8];
  long *local_d0;
  ulong uStack_c8;
  char **local_c0;
  undefined8 uStack_b8;
  char **local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined4 **local_90;
  undefined8 uStack_88;
  char **local_80;
  undefined8 uStack_78;
  
  if (*(byte *)(param_4 + 0x1b) < 2) {
    uVar17 = *param_2;
    iVar5 = *(int *)(param_2 + 1);
    plVar13 = (long *)(param_4 + 3U & 0xfffffffffffffffc);
    ppcVar19 = (char **)*param_3;
    iVar6 = *(int *)(param_3 + 1);
    local_d0 = param_1;
    if (*(byte *)(param_4 + 0x1b) == 0) {
      iVar4 = (int)*plVar13;
      bVar8 = 0xb < iVar4 && iVar6 == 0x10;
      if (0xb >= iVar4 || iVar6 != 0x10) {
        return bVar8;
      }
      uStack_c8 = (ulong)*(uint *)(param_1 + 1);
      local_e8 = (undefined4 **)((long)auStack_e0 + 4);
      local_d8[0] = 0;
      local_c0 = (char **)0x26eaf5;
      auStack_e0 = (undefined1  [8])0x0;
      uStack_b8._0_4_ = 10;
      local_2240 = (char **)0x0;
      uStack_2238 = (ulong)uStack_2238._4_4_ << 0x20;
      local_22c0 = (undefined4 ***)0x0;
      uStack_22b8 = uStack_22b8 & 0xffffffff00000000;
      uStack_78._0_4_ = 10;
      uStack_78._4_4_ = uStack_b8._4_4_;
      local_80 = (char **)0x26eaf5;
                    /* try { // try from 0122ebf4 to 0122ecb3 has its CatchHandler @ 0122f588 */
      FUN_0117da1c(&local_2240,&local_22c0,&local_c0,&local_80);
      uStack_88 = uStack_2238;
      local_90 = (undefined4 **)local_2240;
      FUN_0117db64(&local_e8,&local_90);
      uStack_98 = CONCAT44(uStack_98._4_4_,7);
      local_a0 = (long *)0x291056;
      uStack_a8 = uStack_22b8;
      local_b0 = (char **)local_22c0;
      FUN_0117d7a0(&local_e8,&local_a0,&local_b0);
      local_22c0 = (undefined4 ***)0x0;
      uStack_22b8 = uStack_22b8 & 0xffffffff00000000;
      local_80 = (char **)0x0;
      uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
      uStack_88._0_4_ = (undefined4)uStack_b8;
      uStack_88._4_4_ = uStack_b8._4_4_;
      local_90 = (undefined4 **)local_c0;
      FUN_0117da1c(&local_22c0,&local_80,&local_c0,&local_90);
      uStack_98 = uStack_22b8;
      local_a0 = (long *)local_22c0;
      FUN_0117db64(&local_e8,&local_a0);
      uStack_2238 = uStack_78;
      local_2240 = local_80;
      FUN_0117e344(&local_e8,1,0,4,&local_2240);
      FUN_0117dc58(&local_e8,&local_c0);
      local_2240 = (char **)0x0;
      uStack_2238 = uStack_2238 & 0xffffffff00000000;
      uStack_b8._0_4_ = 9;
      local_c0 = (char **)0x280710;
      local_22c0 = (undefined4 ***)0x0;
      uStack_22b8 = uStack_22b8 & 0xffffffff00000000;
      uStack_78._0_4_ = 9;
      uStack_78._4_4_ = uStack_b8._4_4_;
      local_80 = (char **)0x280710;
                    /* try { // try from 0122ece0 to 0122edab has its CatchHandler @ 0122f584 */
      FUN_0117da1c(&local_2240,&local_22c0,&local_c0,&local_80);
      uStack_88 = uStack_2238;
      local_90 = (undefined4 **)local_2240;
      FUN_0117db64(&local_e8,&local_90);
      uStack_98._0_4_ = 6;
      local_a0 = (long *)0x2bb1ea;
      uStack_a8 = uStack_22b8;
      local_b0 = (char **)local_22c0;
      FUN_0117d7a0(&local_e8,&local_a0,&local_b0);
      local_2240 = (char **)0x0;
      uStack_2238 = uStack_2238 & 0xffffffff00000000;
      local_22c0 = (undefined4 ***)0x0;
      uStack_22b8 = uStack_22b8 & 0xffffffff00000000;
      uStack_78._0_4_ = (undefined4)uStack_b8;
      uStack_78._4_4_ = uStack_b8._4_4_;
      local_80 = local_c0;
      FUN_0117da1c(&local_2240,&local_22c0,&local_c0,&local_80);
      uStack_88 = uStack_2238;
      local_90 = (undefined4 **)local_2240;
      FUN_0117db64(&local_e8,&local_90);
      uStack_98._0_4_ = 0xb;
      local_a0 = (long *)0x2a6d8e;
      uStack_a8 = uStack_22b8;
      local_b0 = (char **)local_22c0;
      FUN_0117d7a0(&local_e8,&local_a0,&local_b0);
      FUN_0117dc58(&local_e8,&local_c0);
      local_c0 = (char **)0x26eaf5;
      local_2240 = (char **)0x0;
      uStack_2238 = uStack_2238 & 0xffffffff00000000;
      uStack_b8._0_4_ = 10;
      local_22c0 = (undefined4 ***)0x0;
      uStack_22b8 = uStack_22b8 & 0xffffffff00000000;
      uStack_78._0_4_ = 10;
      uStack_78._4_4_ = uStack_b8._4_4_;
      local_80 = (char **)0x26eaf5;
                    /* try { // try from 0122edd0 to 0122ee8f has its CatchHandler @ 0122f580 */
      FUN_0117da1c(&local_2240,&local_22c0,&local_c0,&local_80);
      uStack_88 = uStack_2238;
      local_90 = (undefined4 **)local_2240;
      FUN_0117db64(&local_e8,&local_90);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x13);
      local_a0 = (long *)0x2ac955;
      uStack_a8 = uStack_22b8;
      local_b0 = (char **)local_22c0;
      FUN_0117d7a0(&local_e8,&local_a0,&local_b0);
      local_22c0 = (undefined4 ***)0x0;
      uStack_22b8 = uStack_22b8 & 0xffffffff00000000;
      local_80 = (char **)0x0;
      uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
      uStack_88._0_4_ = (undefined4)uStack_b8;
      uStack_88._4_4_ = uStack_b8._4_4_;
      local_90 = (undefined4 **)local_c0;
      FUN_0117da1c(&local_22c0,&local_80,&local_c0,&local_90);
      uStack_98 = uStack_22b8;
      local_a0 = (long *)local_22c0;
      FUN_0117db64(&local_e8,&local_a0);
      uStack_2238 = uStack_78;
      local_2240 = local_80;
      FUN_0117e344(&local_e8,iVar4,0,4,&local_2240);
      FUN_0117dc58(&local_e8,&local_c0);
      local_c0 = (char **)0x26eaf5;
      local_2240 = (char **)0x0;
      uStack_2238 = uStack_2238 & 0xffffffff00000000;
      uStack_b8 = CONCAT44(uStack_b8._4_4_,10);
      local_22c0 = (undefined4 ***)0x0;
      uStack_22b8 = uStack_22b8 & 0xffffffff00000000;
      uStack_78 = uStack_b8;
      local_80 = (char **)0x26eaf5;
                    /* try { // try from 0122eeb4 to 0122ef73 has its CatchHandler @ 0122f57c */
      FUN_0117da1c(&local_2240,&local_22c0,&local_c0,&local_80);
      uStack_88 = uStack_2238;
      local_90 = (undefined4 **)local_2240;
      FUN_0117db64(&local_e8,&local_90);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x12);
      local_a0 = (long *)0x2c4e45;
      uStack_a8 = uStack_22b8;
      local_b0 = (char **)local_22c0;
      FUN_0117d7a0(&local_e8,&local_a0,&local_b0);
      local_22c0 = (undefined4 ***)0x0;
      uStack_22b8 = uStack_22b8 & 0xffffffff00000000;
      local_80 = (char **)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_88 = uStack_b8;
      local_90 = (undefined4 **)local_c0;
      FUN_0117da1c(&local_22c0,&local_80,&local_c0,&local_90);
      uStack_98 = uStack_22b8;
      local_a0 = (long *)local_22c0;
      FUN_0117db64(&local_e8,&local_a0);
      uStack_2238 = uStack_78;
      local_2240 = local_80;
      FUN_0117e344(&local_e8,0x10,0,4,&local_2240);
      FUN_0117dc58(&local_e8,&local_c0);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,1);
      local_b0 = (char **)&DAT_002ad897;
                    /* try { // try from 0122ef88 to 0122ef93 has its CatchHandler @ 0122f53c */
      FUN_0121d03c(&local_e8,&local_b0);
      local_2240 = (char **)&DAT_002bc31a;
      if (local_e8 != (undefined4 **)0x0) {
        local_2240 = (char **)local_e8;
      }
      if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < (int)auStack_e0._0_4_) {
        uStack_2238 = CONCAT44(uStack_2238._4_4_,auStack_e0._0_4_);
                    /* try { // try from 0122efc4 to 0122efcf has its CatchHandler @ 0122f494 */
        FUN_008eb614(param_1,&local_2240);
      }
      else {
        iVar6 = (int)param_1[1] + auStack_e0._0_4_;
        local_22c0 = (undefined4 ***)*param_1;
        *(int *)(param_1 + 1) = iVar6;
        uStack_22b8 = CONCAT44(uStack_22b8._4_4_,iVar6);
        uStack_2238 = CONCAT44(uStack_2238._4_4_,auStack_e0._0_4_);
        FUN_0070e430(&local_22c0,&local_2240);
      }
      FUN_0121c4d4(&local_e8);
      uVar1 = iVar5 + 0x100;
      iVar6 = (int)param_1[1];
      if (-1 < iVar5 + 1) {
        uVar1 = iVar5 + 1;
      }
      iVar7 = (iVar5 + 1) - (uVar1 & 0xffffff00);
      iVar2 = (iVar5 - iVar7) + 0x101;
      lVar18 = (long)(iVar6 + iVar4);
      lVar14 = lVar18 + iVar2;
      uVar3 = (long)(int)lVar14 + 0x10;
      iVar15 = (int)uVar3;
      if (iVar15 < iVar6) {
        *(int *)(param_1 + 1) = iVar15;
      }
      else if (iVar6 < iVar15) {
                    /* try { // try from 0122f06c to 0122f077 has its CatchHandler @ 0122f48c */
        FUN_0070e38c(param_1,uVar3 & 0xffffffff);
        lVar16 = param_1[1];
        *(int *)(param_1 + 1) = iVar15;
        sVar12 = uVar3 - (long)(int)lVar16;
        if ((int)sVar12 != 0) {
          memset((void *)(*param_1 + (long)(int)lVar16),0,sVar12);
        }
      }
      lVar16 = 0x100 - (long)iVar7;
      local_c0 = (char **)(*param_1 + (long)iVar6);
      uStack_b8 = CONCAT44(uStack_b8._4_4_,iVar4 + (int)lVar16);
                    /* try { // try from 0122f0b8 to 0122f0bf has its CatchHandler @ 0122f534 */
      FUN_0120228c(&local_c0);
      local_22c0 = (undefined4 ***)(*param_1 + lVar18 + lVar16);
      uStack_2238 = CONCAT44(uStack_2238._4_4_,iVar5);
      local_2240 = (char **)uVar17;
      uStack_22b8._0_4_ = iVar5;
      FUN_0070e68c(&local_22c0,&local_2240);
      *(char *)(*param_1 + (long)((int)(lVar18 + lVar16) + iVar5)) = (char)lVar16;
      lVar16 = *param_1;
      uStack_78._0_4_ = 0x10;
      local_80 = ppcVar19;
      FUN_01049c18(&local_2240,&local_80);
      local_90 = (undefined4 **)0x0;
      uStack_88 = 0;
      uStack_22b8._0_4_ = 0x10;
      local_22c0 = &local_90;
      FUN_01049d24(&local_2240,&local_22c0);
      uStack_22b8 = CONCAT44(uStack_22b8._4_4_,0x10);
                    /* try { // try from 0122f140 to 0122f14b has its CatchHandler @ 0122f524 */
      local_22c0 = &local_90;
      FUN_0104e23c(auStack_2148,&local_22c0);
      local_80 = (char **)(lVar16 + iVar6);
      local_90 = (undefined4 **)(lVar16 + lVar18);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x10);
      uStack_78 = CONCAT44(uStack_78._4_4_,iVar4);
      local_a0 = (long *)(lVar16 + lVar14);
      uStack_88 = CONCAT44(uStack_88._4_4_,iVar2);
                    /* try { // try from 0122f178 to 0122f197 has its CatchHandler @ 0122f4f0 */
      FUN_00b039e0(&local_2240,&local_80,&local_90,&local_a0,0,0);
      lVar14 = 0x2050;
      do {
        local_22c0 = (undefined4 ***)0x0;
        uStack_22b8 = 0;
        FUN_00b02848((long)&local_2240 + lVar14,&local_22c0,0x10);
        lVar14 = lVar14 + -0x100;
      } while (lVar14 != 0x50);
      local_2110 = 0;
      uStack_2108 = 0;
      local_2130 = 0;
      uStack_2128 = 0;
      FUN_01049bec(&local_2240);
      local_d8[0] = 1;
      FUN_0122f5a4(local_d8);
      return bVar8;
    }
    lVar18 = plVar13[1];
    lVar14 = plVar13[2];
    local_22c0._4_4_ = (uint)((ulong)*plVar13 >> 0x20);
    if (0 < (int)local_22c0._4_4_) {
      uStack_22b8._0_4_ = (uint)lVar18;
      if ((int)(uint)uStack_22b8 < (int)(local_22c0._4_4_ * 8)) {
        return false;
      }
      uStack_22b8._4_4_ = (uint)((ulong)lVar18 >> 0x20);
      if ((int)uStack_22b8._4_4_ < 1) {
        return false;
      }
      local_22b0._0_4_ = (uint)lVar14;
      if ((int)(uint)local_22b0 < 8) {
        return false;
      }
      local_22b0._4_4_ = (uint)((ulong)lVar14 >> 0x20);
      if (0xb < (int)local_22b0._4_4_) {
        uStack_c8 = (ulong)*(uint *)(param_1 + 1);
        local_2250 = (undefined4 *)((long)&local_2248 + 4);
        local_d8[0] = 0;
        local_e8 = (undefined4 **)0x26eaf5;
        local_2248 = 0;
        auStack_e0._0_4_ = 10;
        local_2240 = (char **)0x0;
        uStack_2238 = (ulong)uStack_2238._4_4_ << 0x20;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 10;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = (undefined4 **)0x26eaf5;
                    /* try { // try from 0122e2e0 to 0122e39f has its CatchHandler @ 0122f55c */
        local_22c0 = (undefined4 ***)*plVar13;
        uStack_22b8 = lVar18;
        local_22b0 = lVar14;
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,7);
        local_b0 = (char **)0x291056;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined4 **)0x0;
        uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
        uStack_98._0_4_ = auStack_e0._0_4_;
        uStack_98._4_4_ = auStack_e0._4_4_;
        local_a0 = (long *)local_e8;
        FUN_0117da1c(&local_80,&local_90,&local_e8,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(&local_2250,&local_b0);
        uStack_2238 = uStack_88;
        local_2240 = (char **)local_90;
        FUN_0117e344(&local_2250,1,0,4,&local_2240);
        FUN_0117dc58(&local_2250,&local_e8);
                    /* try { // try from 0122e3a0 to 0122e493 has its CatchHandler @ 0122f560 */
        FUN_0122f704(&local_2260,&local_22c0);
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        auStack_e0._0_4_ = 9;
        local_e8 = (undefined4 **)0x280710;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 9;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = (undefined4 **)0x280710;
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,5);
        local_b0 = (char **)0x2bed8c;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = auStack_e0._0_4_;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = local_e8;
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8._4_4_ = uStack_2254;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        local_b0 = (char **)local_2260;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        FUN_0117dc58(&local_2250,&local_e8);
        local_e8 = (undefined4 **)0x26eaf5;
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        auStack_e0._0_4_ = 10;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 10;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = (undefined4 **)0x26eaf5;
                    /* try { // try from 0122e4b8 to 0122e57f has its CatchHandler @ 0122f558 */
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x13);
        local_b0 = (char **)0x2b8bf2;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined4 **)0x0;
        uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
        uStack_98._0_4_ = auStack_e0._0_4_;
        uStack_98._4_4_ = auStack_e0._4_4_;
        local_a0 = (long *)local_e8;
        FUN_0117da1c(&local_80,&local_90,&local_e8,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(&local_2250,&local_b0);
        uVar1 = -local_22c0._4_4_;
        if (-1 < (long)local_22c0) {
          uVar1 = local_22c0._4_4_;
        }
        uStack_2238 = uStack_88;
        local_2240 = (char **)local_90;
        FUN_0117e344(&local_2250,uVar1,local_22c0._4_4_ >> 0x1f,4,&local_2240);
        FUN_0117dc58(&local_2250,&local_e8);
        local_e8 = (undefined4 **)0x26eaf5;
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        auStack_e0._0_4_ = 10;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 10;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = (undefined4 **)0x26eaf5;
                    /* try { // try from 0122e5a4 to 0122e66b has its CatchHandler @ 0122f554 */
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x12);
        local_b0 = (char **)0x26eae2;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined4 **)0x0;
        uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
        uStack_98._0_4_ = auStack_e0._0_4_;
        uStack_98._4_4_ = auStack_e0._4_4_;
        local_a0 = (long *)local_e8;
        FUN_0117da1c(&local_80,&local_90,&local_e8,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(&local_2250,&local_b0);
        uVar1 = -(uint)uStack_22b8;
        if (-1 < (int)(uint)uStack_22b8) {
          uVar1 = (uint)uStack_22b8;
        }
        uStack_2238 = uStack_88;
        local_2240 = (char **)local_90;
        FUN_0117e344(&local_2250,uVar1,(uint)uStack_22b8 >> 0x1f,4,&local_2240);
        FUN_0117dc58(&local_2250,&local_e8);
        local_e8 = (undefined4 **)0x26eaf5;
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        auStack_e0._0_4_ = 10;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 10;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = (undefined4 **)0x26eaf5;
                    /* try { // try from 0122e690 to 0122e757 has its CatchHandler @ 0122f550 */
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0xe);
        local_b0 = (char **)0x2af937;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined4 **)0x0;
        uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
        uStack_98._0_4_ = auStack_e0._0_4_;
        uStack_98._4_4_ = auStack_e0._4_4_;
        local_a0 = (long *)local_e8;
        FUN_0117da1c(&local_80,&local_90,&local_e8,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(&local_2250,&local_b0);
        uVar1 = -uStack_22b8._4_4_;
        if (-1 < (long)uStack_22b8) {
          uVar1 = uStack_22b8._4_4_;
        }
        uStack_2238 = uStack_88;
        local_2240 = (char **)local_90;
        FUN_0117e344(&local_2250,uVar1,uStack_22b8._4_4_ >> 0x1f,4,&local_2240);
        FUN_0117dc58(&local_2250,&local_e8);
        local_e8 = (undefined4 **)0x26eaf5;
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        auStack_e0._0_4_ = 10;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 10;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = (undefined4 **)0x26eaf5;
                    /* try { // try from 0122e77c to 0122e843 has its CatchHandler @ 0122f54c */
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x17);
        local_b0 = (char **)0x2a1257;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined4 **)0x0;
        uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
        uStack_98._0_4_ = auStack_e0._0_4_;
        uStack_98._4_4_ = auStack_e0._4_4_;
        local_a0 = (long *)local_e8;
        FUN_0117da1c(&local_80,&local_90,&local_e8,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(&local_2250,&local_b0);
        uVar1 = -(uint)local_22b0;
        if (-1 < (int)(uint)local_22b0) {
          uVar1 = (uint)local_22b0;
        }
        uStack_2238 = uStack_88;
        local_2240 = (char **)local_90;
        FUN_0117e344(&local_2250,uVar1,(uint)local_22b0 >> 0x1f,4,&local_2240);
        FUN_0117dc58(&local_2250,&local_e8);
        local_e8 = (undefined4 **)0x280710;
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        auStack_e0._0_4_ = 9;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 9;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = (undefined4 **)0x280710;
                    /* try { // try from 0122e868 to 0122e933 has its CatchHandler @ 0122f548 */
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8._0_4_ = 6;
        local_b0 = (char **)0x2bb1ea;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = auStack_e0._0_4_;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = local_e8;
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8._0_4_ = 0xb;
        local_b0 = (char **)0x2a6d8e;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        FUN_0117dc58(&local_2250,&local_e8);
        local_e8 = (undefined4 **)0x26eaf5;
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        auStack_e0._0_4_ = 10;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 10;
        uStack_88._4_4_ = auStack_e0._4_4_;
        local_90 = (undefined4 **)0x26eaf5;
                    /* try { // try from 0122e958 to 0122ea1f has its CatchHandler @ 0122f544 */
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x13);
        local_b0 = (char **)0x2ac955;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined4 **)0x0;
        uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
        uStack_98._0_4_ = auStack_e0._0_4_;
        uStack_98._4_4_ = auStack_e0._4_4_;
        local_a0 = (long *)local_e8;
        FUN_0117da1c(&local_80,&local_90,&local_e8,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(&local_2250,&local_b0);
        uVar1 = -local_22b0._4_4_;
        if (-1 < local_22b0) {
          uVar1 = local_22b0._4_4_;
        }
        uStack_2238 = uStack_88;
        local_2240 = (char **)local_90;
        FUN_0117e344(&local_2250,uVar1,local_22b0._4_4_ >> 0x1f,4,&local_2240);
        FUN_0117dc58(&local_2250,&local_e8);
        local_e8 = (undefined4 **)0x26eaf5;
        local_2240 = (char **)0x0;
        uStack_2238 = uStack_2238 & 0xffffffff00000000;
        auStack_e0._0_4_ = 10;
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88 = (ulong)auStack_e0;
        local_90 = (undefined4 **)0x26eaf5;
                    /* try { // try from 0122ea44 to 0122eb03 has its CatchHandler @ 0122f540 */
        FUN_0117da1c(&local_2240,&local_80,&local_e8,&local_90);
        uStack_98 = uStack_2238;
        local_a0 = (long *)local_2240;
        FUN_0117db64(&local_2250,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x12);
        local_b0 = (char **)0x2c4e45;
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(&local_2250,&local_b0,&local_c0);
        local_80 = (char **)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = (undefined4 **)0x0;
        uStack_88 = uStack_88 & 0xffffffff00000000;
        uStack_98 = (ulong)auStack_e0;
        local_a0 = (long *)local_e8;
        FUN_0117da1c(&local_80,&local_90,&local_e8,&local_a0);
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(&local_2250,&local_b0);
        uStack_2238 = uStack_88;
        local_2240 = (char **)local_90;
        FUN_0117e344(&local_2250,0x10,0,4,&local_2240);
        FUN_0117dc58(&local_2250,&local_e8);
        uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
        local_c0 = (char **)&DAT_002ad897;
                    /* try { // try from 0122eb18 to 0122eb23 has its CatchHandler @ 0122f4ec */
        FUN_0121d03c(&local_2250,&local_c0);
        local_2240 = (char **)&DAT_002bc31a;
        if (local_2250 != (undefined4 *)0x0) {
          local_2240 = (char **)local_2250;
        }
        if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < (int)local_2248) {
          uStack_2238 = CONCAT44(uStack_2238._4_4_,(int)local_2248);
                    /* try { // try from 0122eb54 to 0122eb5f has its CatchHandler @ 0122f490 */
          FUN_008eb614(param_1,&local_2240);
        }
        else {
          iVar4 = (int)param_1[1] + (int)local_2248;
          local_80 = (char **)*param_1;
          *(int *)(param_1 + 1) = iVar4;
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar4);
          uStack_2238 = CONCAT44(uStack_2238._4_4_,(int)local_2248);
          FUN_0070e430(&local_80,&local_2240);
        }
        FUN_0121c4d4(&local_2250);
        uVar1 = iVar5 + 0x100;
        iVar4 = (int)param_1[1];
        if (-1 < iVar5 + 1) {
          uVar1 = iVar5 + 1;
        }
        iVar15 = (iVar5 + 1) - (uVar1 & 0xffffff00);
        iVar7 = iVar5 - iVar15;
        iVar2 = iVar7 + iVar4 + (uint)local_22b0 + local_22b0._4_4_ + 0x111;
        if (iVar2 < iVar4) {
          *(int *)(param_1 + 1) = iVar2;
        }
        else if (iVar4 < iVar2) {
                    /* try { // try from 0122f260 to 0122f26b has its CatchHandler @ 0122f484 */
          FUN_0070e38c(param_1,iVar2);
          lVar14 = param_1[1];
          *(int *)(param_1 + 1) = iVar2;
          sVar12 = (long)iVar2 - (long)(int)lVar14;
          if ((int)sVar12 != 0) {
            memset((void *)(*param_1 + (long)(int)lVar14),0,sVar12);
          }
        }
        iVar9 = (uint)local_22b0;
        iVar10 = local_22b0._4_4_;
        lVar14 = 0x100 - (long)iVar15;
        local_e8 = (undefined4 **)(*param_1 + (long)iVar4);
        auStack_e0._0_4_ = (uint)local_22b0 + (int)lVar14 + local_22b0._4_4_;
                    /* try { // try from 0122f2c0 to 0122f2c7 has its CatchHandler @ 0122f4e4 */
        FUN_0120228c(&local_e8);
        uStack_2238._4_4_ = (uint)local_22c0;
        uStack_2230 = 0x13;
        iVar2 = (uint)uStack_22b8;
        if ((int)(uint)uStack_22b8 <= (int)(local_22c0._4_4_ * 8)) {
          iVar2 = local_22c0._4_4_ * 8;
        }
        lStack_2280 = *param_1 + (long)iVar4;
        local_2240 = (char **)CONCAT44(iVar2,local_22c0._4_4_);
        uStack_2238._0_4_ = uStack_22b8._4_4_;
        uStack_2258 = 0x10;
        local_2288 = 0;
        local_2278 = (uint)local_22b0;
        local_2298 = 0;
        uStack_2290 = 0;
        local_22a0 = 0;
                    /* try { // try from 0122f328 to 0122f347 has its CatchHandler @ 0122f4dc */
        local_2270 = ppcVar19;
        local_2268 = iVar6;
        local_2260 = &local_2250;
        FUN_0122f98c(&local_80,&local_2240,&local_2260,&local_2270,&lStack_2280,&uStack_2290,
                     &local_22a0);
        lVar18 = (long)(iVar9 + iVar4 + iVar10);
        local_80 = (char **)(*param_1 + lVar18 + lVar14);
        uStack_2238 = CONCAT44(uStack_2238._4_4_,iVar5);
        local_2240 = (char **)uVar17;
        uStack_78._0_4_ = iVar5;
        FUN_0070e68c(&local_80,&local_2240);
        *(char *)(*param_1 + (long)((int)(lVar18 + lVar14) + iVar5)) = (char)lVar14;
        uVar11 = local_22b0._4_4_;
        lVar14 = *param_1;
        uStack_88._0_4_ = 0x10;
        local_90 = &local_2250;
        FUN_01049c18(&local_2240,&local_90);
        local_a0 = (long *)0x0;
        uStack_98 = 0;
        uStack_78._0_4_ = 0x10;
        local_80 = (char **)&local_a0;
        FUN_01049d24(&local_2240,&local_80);
        uStack_78 = CONCAT44(uStack_78._4_4_,0x10);
                    /* try { // try from 0122f3d8 to 0122f3e3 has its CatchHandler @ 0122f4cc */
        local_80 = (char **)&local_a0;
        FUN_0104e23c(auStack_2148,&local_80);
        local_90 = (undefined4 **)(lVar14 + (iVar9 + iVar4));
        local_a0 = (long *)(lVar14 + lVar18);
        uStack_88 = CONCAT44(uStack_88._4_4_,uVar11);
        iVar7 = iVar7 + 0x101;
        local_b0 = (char **)(lVar14 + lVar18 + iVar7);
        uStack_98 = CONCAT44(uStack_98._4_4_,iVar7);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x10);
                    /* try { // try from 0122f418 to 0122f437 has its CatchHandler @ 0122f498 */
        FUN_00b039e0(&local_2240,&local_90,&local_a0,&local_b0,0,0);
        lVar14 = 0x2050;
        do {
          local_80 = (char **)0x0;
          uStack_78 = 0;
          FUN_00b02848((long)&local_2240 + lVar14,&local_80,0x10);
          lVar14 = lVar14 + -0x100;
        } while (lVar14 != 0x50);
        local_2110 = 0;
        uStack_2108 = 0;
        local_2130 = 0;
        uStack_2128 = 0;
        FUN_01049bec(&local_2240);
        local_d8[0] = 1;
        FUN_0122f654(local_d8);
        return true;
      }
    }
  }
  return false;
}

