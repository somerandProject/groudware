// rea decompile_all
// name: FUN_00a58834
// address: 0xa58834
// body: available
// range: 0xa58834-0xa592fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a58834(long *param_1,uint param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  long *plVar9;
  long *plVar10;
  char *local_2a0;
  undefined8 uStack_298;
  char *local_290;
  undefined8 uStack_288;
  char *local_280;
  undefined8 uStack_278;
  char *local_270;
  undefined8 uStack_268;
  undefined4 *local_258;
  undefined4 local_250;
  long *local_248;
  int local_240;
  undefined3 uStack_23c;
  undefined1 local_239;
  undefined4 local_238;
  undefined7 local_234;
  undefined1 uStack_22d;
  undefined7 uStack_22c;
  undefined1 local_225;
  undefined7 uStack_224;
  undefined1 local_21d;
  undefined7 uStack_21c;
  undefined1 local_215;
  long *local_210;
  long *local_208;
  undefined4 local_200 [2];
  long *local_1f8;
  undefined8 local_1f0;
  undefined4 *local_1e8;
  undefined4 local_1e0;
  void *local_1d8;
  undefined8 local_1d0;
  int local_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 local_1bc;
  undefined2 uStack_1b8;
  undefined2 uStack_1b6;
  undefined4 uStack_1b4;
  undefined2 local_1b0;
  undefined1 uStack_1ae;
  undefined4 uStack_1ad;
  undefined1 local_1a9;
  undefined7 local_1a8;
  undefined1 uStack_1a1;
  undefined7 uStack_1a0;
  undefined1 local_199;
  undefined7 local_198;
  undefined1 uStack_191;
  undefined7 uStack_190;
  undefined1 local_189;
  undefined7 local_188;
  undefined1 uStack_181;
  undefined7 uStack_180;
  undefined1 local_179;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined7 uStack_160;
  undefined1 local_159;
  undefined7 uStack_158;
  undefined1 local_151;
  undefined4 local_150;
  undefined7 uStack_14c;
  undefined1 local_145;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  char *local_e0;
  undefined8 uStack_d8;
  undefined4 *local_c8;
  undefined4 local_c0;
  long *local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  int local_88;
  
  local_1bc = 0;
  uStack_1b8 = 0;
  uStack_1c4 = 0;
  iStack_1c0 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  local_1b0 = 0;
  local_1c8 = 1;
                    /* try { // try from 00a58888 to 00a5888f has its CatchHandler @ 00a5939c */
  FUN_0104fb8c(&local_1c8,*(undefined8 *)(*param_1 + 0x20));
  local_240 = local_1c8 + -1;
                    /* try { // try from 00a588a0 to 00a588ab has its CatchHandler @ 00a59398 */
  local_248 = (long *)((ulong)&local_1c8 | 4);
  FUN_0121c414(&local_90,&local_248);
  iVar4 = *(int *)(*param_1 + 0x30);
  if (iVar4 == 0) {
    local_248 = (long *)0x0;
  }
  else {
    puVar8 = *(undefined4 **)(*param_1 + 0x28);
    puVar1 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      puVar1 = puVar8;
    }
    local_1c8 = (int)puVar1;
    uStack_1c4 = (undefined4)((ulong)puVar1 >> 0x20);
                    /* try { // try from 00a588d4 to 00a588df has its CatchHandler @ 00a5934c */
    iStack_1c0 = iVar4;
    FUN_0096c0d4(&local_248,&local_1c8);
  }
  plVar9 = local_248;
  uStack_98 = 0x13;
  local_a0 = "streamDeleteSending";
                    /* try { // try from 00a58904 to 00a5890b has its CatchHandler @ 00a59388 */
  iVar4 = FUN_006b734c(local_248 + 7,&local_a0);
  plVar10 = local_248;
  lVar7 = plVar9[8];
  if (local_248 != (long *)0x0) {
    if (*(int *)((long)local_248 + 100) == 2) {
                    /* try { // try from 00a58928 to 00a5892f has its CatchHandler @ 00a59344 */
      FUN_0096bf10(local_248);
    }
    lVar3 = plVar10[0xd];
    iVar5 = (int)lVar3 + -1;
    *(int *)(plVar10 + 0xd) = iVar5;
    if (iVar5 == 0 || (int)lVar3 < 1) {
      FUN_0096cc04(plVar10);
      operator_delete(plVar10);
    }
  }
  if (iVar4 != (int)lVar7) {
    iVar4 = *(int *)(*param_1 + 0x30);
    if (iVar4 == 0) {
      local_248 = (long *)0x0;
    }
    else {
      puVar8 = *(undefined4 **)(*param_1 + 0x28);
      puVar1 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        puVar1 = puVar8;
      }
      local_1c8 = (int)puVar1;
      uStack_1c4 = (undefined4)((ulong)puVar1 >> 0x20);
                    /* try { // try from 00a58978 to 00a58983 has its CatchHandler @ 00a5933c */
      iStack_1c0 = iVar4;
      FUN_0096c0d4(&local_248,&local_1c8);
    }
    plVar9 = local_248;
    uStack_a8 = 0x13;
    local_b0 = "streamDeleteSending";
                    /* try { // try from 00a589a0 to 00a589a7 has its CatchHandler @ 00a59348 */
    iVar5 = FUN_006b734c(local_248 + 7,&local_b0);
    plVar10 = local_248;
    iVar4 = (int)plVar9[8];
    puVar1 = (undefined4 *)0x0;
    if (iVar5 != iVar4) {
      puVar1 = (undefined4 *)(plVar9[7] + (long)iVar5 * 0x28 + 0x10);
    }
    if (local_248 != (long *)0x0) {
      if (*(int *)((long)local_248 + 100) == 2) {
                    /* try { // try from 00a589e0 to 00a589e7 has its CatchHandler @ 00a59328 */
        FUN_0096bf10(local_248);
      }
      lVar7 = plVar10[0xd];
      iVar6 = (int)lVar7 + -1;
      *(int *)(plVar10 + 0xd) = iVar6;
      if (iVar6 == 0 || (int)lVar7 < 1) {
        FUN_0096cc04(plVar10);
        operator_delete(plVar10);
      }
    }
    puVar8 = &DAT_0145a300;
    if (iVar5 != iVar4) {
      puVar8 = puVar1;
    }
    iVar4 = puVar8[4];
    puVar1 = &DAT_002bc31a;
    if (*(undefined4 **)(puVar8 + 2) != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(puVar8 + 2);
    }
    puVar8 = &DAT_002bc31a;
    if (local_90 != (undefined4 *)0x0) {
      puVar8 = local_90;
    }
    if ((iVar4 == local_88) &&
       ((iVar4 == 0 || (iVar4 = memcmp(puVar1,puVar8,(long)iVar4), iVar4 == 0)))) {
      if ((param_2 & 1) == 0) {
        puVar8 = *(undefined4 **)(*param_1 + 0x28);
        iStack_1c0 = *(int *)(*param_1 + 0x30);
        puVar1 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          puVar1 = puVar8;
        }
        local_1c8 = (int)puVar1;
        uStack_1c4 = (undefined4)((ulong)puVar1 >> 0x20);
                    /* try { // try from 00a58aac to 00a58ab7 has its CatchHandler @ 00a59320 */
        FUN_0096c0d4(&local_248,&local_1c8);
        uStack_d8 = 0x13;
        local_e0 = "streamDeleteSending";
                    /* try { // try from 00a58ac4 to 00a58acb has its CatchHandler @ 00a5931c */
        FUN_006cfb28(local_248,&local_e0);
        plVar9 = local_248;
        if (local_248 == (long *)0x0) goto LAB_00a58b54;
        if (*(int *)((long)local_248 + 100) == 2) {
                    /* try { // try from 00a58ae0 to 00a58ae7 has its CatchHandler @ 00a59300 */
          FUN_0096bf10(local_248);
        }
      }
      else {
        lVar7 = *param_1;
        if (*(int *)(lVar7 + 0x30) == 0) {
          local_b8 = (long *)0x0;
        }
        else {
          puVar1 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar7 + 0x28) != (undefined4 *)0x0) {
            puVar1 = *(undefined4 **)(lVar7 + 0x28);
          }
          local_1c8 = (int)puVar1;
          uStack_1c4 = (undefined4)((ulong)puVar1 >> 0x20);
                    /* try { // try from 00a58a7c to 00a58a87 has its CatchHandler @ 00a59304 */
          iStack_1c0 = *(int *)(lVar7 + 0x30);
          FUN_0096c0d4(&local_b8,&local_1c8);
          lVar7 = *param_1;
        }
        local_c0 = *(undefined4 *)(lVar7 + 0x60);
        local_c8 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar7 + 0x58) != (undefined4 *)0x0) {
          local_c8 = *(undefined4 **)(lVar7 + 0x58);
        }
                    /* try { // try from 00a58b0c to 00a58b17 has its CatchHandler @ 00a5930c */
        FUN_00a59420(*(undefined8 *)(lVar7 + 0x40),&local_b8,&local_c8);
        plVar9 = local_b8;
        if (local_b8 == (long *)0x0) goto LAB_00a58b54;
        if (*(int *)((long)local_b8 + 100) == 2) {
                    /* try { // try from 00a58b2c to 00a58b33 has its CatchHandler @ 00a592fc */
          FUN_0096bf10(local_b8);
        }
      }
      lVar7 = plVar9[0xd];
      iVar4 = (int)lVar7 + -1;
      *(int *)(plVar9 + 0xd) = iVar4;
      if (iVar4 == 0 || (int)lVar7 < 1) {
        FUN_0096cc04(plVar9);
        operator_delete(plVar9);
      }
    }
  }
LAB_00a58b54:
  local_199 = 1;
  local_189 = 1;
  local_179 = 1;
  local_151 = 1;
  local_145 = 1;
  local_100 = local_f4;
  local_150 = 0;
  uStack_14c = 0x10001000000;
  local_1c8 = 0;
  uStack_1c4 = 0;
  iStack_1c0 = 0;
  local_f0 = local_e4;
  local_1bc = 0;
  uStack_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0x1000000;
  local_1a8 = 0;
  uStack_1a1 = 0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_191 = 0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_181 = 0;
  uStack_180 = 0;
  uStack_158 = 0;
  uStack_170 = 0;
  local_178 = 0;
  uStack_160 = 0;
  local_159 = 0;
  uStack_168 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_f8 = 0;
  local_f4[0] = 0;
  local_e8 = 0;
  local_e4[0] = 0;
  local_1b0 = 2;
  uStack_1ae = 0;
  uStack_1ad = 0;
  local_1a9 = 0;
                    /* try { // try from 00a58c00 to 00a58c0b has its CatchHandler @ 00a59380 */
  FUN_0121c350(&uStack_168,*param_1 + 0x58,0,0x7fffffff);
  local_151 = 0;
  local_248 = (long *)0x2b0f31;
  local_240 = 0x10;
                    /* try { // try from 00a58c28 to 00a58c37 has its CatchHandler @ 00a59378 */
  FUN_0121c414(&local_1e8,&local_248);
  local_1d8 = (void *)0x0;
  local_1d0 = 0;
                    /* try { // try from 00a58c40 to 00a58c5b has its CatchHandler @ 00a593b8 */
  FUN_00900d88(&local_1d8,&local_90,0);
  FUN_006aa814(&local_140,&local_1e8,0);
  local_200[0] = 0;
  local_1f8 = (long *)0x0;
  local_1f0 = 0;
  local_248 = (long *)&DAT_100000000000000;
  local_240 = 0;
  uStack_23c = 0;
  local_239 = 1;
  local_238 = 1;
  local_234 = 0;
  uStack_22d = 0;
  uStack_22c = 0;
  local_225 = 1;
  uStack_21c = 0;
  uStack_224 = 0;
  local_21d = 0;
  local_215 = 1;
  local_210 = (long *)0x0;
  local_208 = (long *)0x0;
                    /* try { // try from 00a58cb8 to 00a58cc7 has its CatchHandler @ 00a59368 */
  (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
            (*(long **)(DAT_014693a0 + 0x6c0),local_200,&local_1c8,&local_248);
  plVar9 = local_208;
  if (local_208 != (long *)0x0) {
    if ((int)local_208[0x14] - 1U < 2) {
                    /* try { // try from 00a58ce0 to 00a58ce7 has its CatchHandler @ 00a59338 */
      FUN_0096ea60(local_208);
    }
    iVar4 = *(int *)((long)plVar9 + 0xa4);
    iVar5 = iVar4 + -1;
    *(int *)((long)plVar9 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar4 < 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  plVar9 = local_210;
  if (local_210 != (long *)0x0) {
    if ((int)local_210[0x14] - 1U < 2) {
                    /* try { // try from 00a58d20 to 00a58d27 has its CatchHandler @ 00a59334 */
      FUN_0096ea60(local_210);
    }
    iVar4 = *(int *)((long)plVar9 + 0xa4);
    iVar5 = iVar4 + -1;
    *(int *)((long)plVar9 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar4 < 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  if ((int)local_1f0 != 0) {
    lVar7 = (long)(int)local_1f0 << 4;
    plVar9 = local_1f8;
    do {
      if ((param_2 & 1) == 0) {
        plVar10 = (long *)*plVar9;
        if (plVar10 == (long *)0x0) {
          local_248 = (long *)0x0;
        }
        else {
          *(int *)((long)plVar10 + 0xa4) = *(int *)((long)plVar10 + 0xa4) + 1;
          local_248 = plVar10;
        }
        local_258 = &DAT_002bc31a;
        if (local_1e8 != (undefined4 *)0x0) {
          local_258 = local_1e8;
        }
        local_250 = local_1e0;
                    /* try { // try from 00a58e0c to 00a58e17 has its CatchHandler @ 00a593c8 */
        FUN_006b72c8(plVar10,&local_258);
        if (plVar10 != (long *)0x0) {
          if ((int)plVar10[0x14] - 1U < 2) {
                    /* try { // try from 00a58e2c to 00a58e33 has its CatchHandler @ 00a593c0 */
            FUN_0096ea60(plVar10);
          }
          iVar4 = *(int *)((long)plVar10 + 0xa4);
          iVar5 = iVar4 + -1;
          *(int *)((long)plVar10 + 0xa4) = iVar5;
          if (iVar5 == 0 || iVar4 < 1) {
            (**(code **)(*plVar10 + 8))(plVar10);
          }
        }
        *(undefined1 *)(*plVar9 + 0x68) = 0;
                    /* try { // try from 00a58d64 to 00a58d67 has its CatchHandler @ 00a593dc */
        FUN_0096db5c();
      }
      else {
        plVar10 = (long *)*plVar9;
        *(int *)((long)plVar10 + 0xa4) = *(int *)((long)plVar10 + 0xa4) + 1;
        local_248 = plVar10;
                    /* try { // try from 00a58d90 to 00a58d97 has its CatchHandler @ 00a593cc */
        FUN_0097e388(plVar10);
        if ((int)plVar10[0x14] - 1U < 2) {
                    /* try { // try from 00a58da8 to 00a58daf has its CatchHandler @ 00a593c4 */
          FUN_0096ea60(plVar10);
        }
        iVar4 = *(int *)((long)plVar10 + 0xa4);
        iVar5 = iVar4 + -1;
        *(int *)((long)plVar10 + 0xa4) = iVar5;
        if (iVar5 == 0 || iVar4 < 1) {
          (**(code **)(*plVar10 + 8))(plVar10);
        }
      }
      plVar9 = plVar9 + 2;
      lVar7 = lVar7 + -0x10;
    } while (lVar7 != 0);
  }
  FUN_00777e34(&local_1f8);
  if ((int)local_1d0 != 0) {
    iVar4 = (int)local_1d0 + -1;
    local_1d0 = CONCAT44(local_1d0._4_4_,iVar4);
    FUN_0121c4d4((void *)((long)local_1d8 + (long)iVar4 * 0x10));
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar7 = (long)(int)local_1d0;
      local_1d0._4_4_ = (int)((ulong)local_1d0 >> 0x20);
      local_1d0 = CONCAT44(local_1d0._4_4_,(int)(lVar7 + -1));
      FUN_0121c4d4((void *)((long)local_1d8 + (lVar7 + -1) * 0x10));
    }
  }
  if (local_1d0._4_4_ != 0) {
    memset(local_1d8,0,(long)local_1d0._4_4_ << 4);
  }
  if (local_1d8 != (void *)0x0) {
    operator_delete__(local_1d8);
  }
  local_1d8 = (void *)0xffffffffffffffff;
  local_1d0 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_1e8);
  FUN_006b0e70(&local_1c8);
  local_199 = 1;
  local_189 = 1;
  local_179 = 1;
  local_151 = 1;
  local_145 = 1;
  local_100 = local_f4;
  local_150 = 0;
  uStack_14c = 0x10001000000;
  local_1c8 = 0;
  uStack_1c4 = 0;
  iStack_1c0 = 0;
  local_f0 = local_e4;
  local_1bc = 0;
  uStack_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0x1000000;
  local_1a8 = 0;
  uStack_1a1 = 0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_191 = 0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_181 = 0;
  uStack_180 = 0;
  uStack_158 = 0;
  uStack_170 = 0;
  local_178 = 0;
  uStack_160 = 0;
  local_159 = 0;
  uStack_168 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_f8 = 0;
  local_f4[0] = 0;
  local_e8 = 0;
  local_e4[0] = 0;
  local_1b0 = 2;
  uStack_1ae = 0;
  uStack_1ad = 0;
  local_1a9 = 0;
                    /* try { // try from 00a58f98 to 00a58fa3 has its CatchHandler @ 00a59360 */
  FUN_0121c350(&uStack_168,*param_1 + 0x58,0,0x7fffffff);
  local_151 = 0;
  local_248 = (long *)0x27e85b;
  local_240 = 0x1a;
                    /* try { // try from 00a58fc0 to 00a58fcf has its CatchHandler @ 00a59358 */
  FUN_0121c414(&local_1e8,&local_248);
  local_1d8 = (void *)0x0;
  local_1d0 = 0;
                    /* try { // try from 00a58fd8 to 00a58ff3 has its CatchHandler @ 00a593b0 */
  FUN_00900d88(&local_1d8,&local_90,0);
  FUN_006aa814(&local_140,&local_1e8,0);
  local_200[0] = 0;
  local_1f8 = (long *)0x0;
  local_1f0 = 0;
  local_248 = (long *)0x100000000000000;
  local_240 = 0;
  uStack_23c = 0;
  local_239 = 1;
  local_238 = 1;
  local_234 = 0;
  uStack_22d = 0;
  uStack_22c = 0;
  local_225 = 1;
  uStack_21c = 0;
  uStack_224 = 0;
  local_21d = 0;
  local_215 = 1;
  local_210 = (long *)0x0;
  local_208 = (long *)0x0;
                    /* try { // try from 00a59048 to 00a59057 has its CatchHandler @ 00a59354 */
  (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
            (*(long **)(DAT_014693a0 + 0x6c0),local_200,&local_1c8,&local_248);
  plVar9 = local_208;
  if (local_208 != (long *)0x0) {
    if ((int)local_208[0x14] - 1U < 2) {
                    /* try { // try from 00a59070 to 00a59077 has its CatchHandler @ 00a59330 */
      FUN_0096ea60(local_208);
    }
    iVar4 = *(int *)((long)plVar9 + 0xa4);
    iVar5 = iVar4 + -1;
    *(int *)((long)plVar9 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar4 < 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  plVar9 = local_210;
  if (local_210 != (long *)0x0) {
    if ((int)local_210[0x14] - 1U < 2) {
                    /* try { // try from 00a590b0 to 00a590b7 has its CatchHandler @ 00a5932c */
      FUN_0096ea60(local_210);
    }
    iVar4 = *(int *)((long)plVar9 + 0xa4);
    iVar5 = iVar4 + -1;
    *(int *)((long)plVar9 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar4 < 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  if ((int)local_1f0 != 0) {
    plVar10 = local_1f8 + (long)(int)local_1f0 * 2;
    plVar9 = local_1f8;
    do {
      iVar4 = FUN_0096f7b0(*plVar9);
      if (iVar4 == 0) {
LAB_00a59108:
        uStack_298 = 0x1a;
        local_2a0 = "msgAttachmentDeleteSending";
                    /* try { // try from 00a5911c to 00a5913b has its CatchHandler @ 00a593e0 */
        FUN_006b72c8(*plVar9,&local_2a0);
      }
      else {
        bVar2 = false;
        iVar5 = iVar4 + -1;
        lVar7 = (long)iVar4 * 0x48;
        do {
          uStack_268 = 0x1a;
          local_270 = "msgAttachmentDeleteSending";
          lVar3 = *(long *)(*plVar9 + 0x90) + lVar7;
                    /* try { // try from 00a59188 to 00a59237 has its CatchHandler @ 00a593e4 */
          iVar4 = FUN_006b734c(lVar3 + -0x30,&local_270);
          puVar1 = &DAT_0145a300;
          if (iVar4 != *(int *)(lVar3 + -0x28)) {
            puVar1 = (undefined4 *)(*(long *)(lVar3 + -0x30) + (long)iVar4 * 0x28 + 0x10);
          }
          iVar4 = puVar1[4];
          puVar8 = &DAT_002bc31a;
          if (*(undefined4 **)(puVar1 + 2) != (undefined4 *)0x0) {
            puVar8 = *(undefined4 **)(puVar1 + 2);
          }
          puVar1 = &DAT_002bc31a;
          if (local_90 != (undefined4 *)0x0) {
            puVar1 = local_90;
          }
          if ((iVar4 == local_88) &&
             ((iVar4 == 0 || (iVar6 = memcmp(puVar8,puVar1,(long)iVar4), iVar6 == 0)))) {
            if ((param_2 & 1) == 0) {
              uStack_278 = 0x1a;
              local_280 = "msgAttachmentDeleteSending";
              FUN_0096fdb0(lVar3 + -0x48,&local_280);
              uStack_288 = 6;
              local_290 = "hidden";
              FUN_0096fdb0(lVar3 + -0x48,&local_290);
            }
            else {
              FUN_0096f950(*plVar9,iVar5);
            }
          }
          else {
            bVar2 = (bool)(iVar4 != 0 | bVar2);
          }
          iVar5 = iVar5 + -1;
          lVar7 = lVar7 + -0x48;
        } while (iVar5 != -1);
        if (!bVar2) goto LAB_00a59108;
      }
      plVar9 = plVar9 + 2;
    } while (plVar9 != plVar10);
  }
  FUN_00777e34(&local_1f8);
  if ((int)local_1d0 != 0) {
    iVar4 = (int)local_1d0 + -1;
    local_1d0 = CONCAT44(local_1d0._4_4_,iVar4);
    FUN_0121c4d4((void *)((long)local_1d8 + (long)iVar4 * 0x10));
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar7 = (long)(int)local_1d0;
      local_1d0._4_4_ = (int)((ulong)local_1d0 >> 0x20);
      local_1d0 = CONCAT44(local_1d0._4_4_,(int)(lVar7 + -1));
      FUN_0121c4d4((void *)((long)local_1d8 + (lVar7 + -1) * 0x10));
    }
  }
  if (local_1d0._4_4_ != 0) {
    memset(local_1d8,0,(long)local_1d0._4_4_ << 4);
  }
  if (local_1d8 != (void *)0x0) {
    operator_delete__(local_1d8);
  }
  local_1d0 = 0x3fffffff7fffffff;
  local_1d8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_1e8);
  FUN_006b0e70(&local_1c8);
  FUN_0121c4d4(&local_90);
  return;
}

