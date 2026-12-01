// rea decompile_all
// name: FUN_00b5f288
// address: 0xb5f288
// body: available
// range: 0xb5f288-0xb5ffab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b5f288(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 )

{
  undefined **ppuVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  size_t sVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  char *pcVar15;
  ulong uVar16;
  void *pvVar17;
  uint5 uVar18;
  undefined8 in_d4;
  ulong uVar19;
  uint5 uVar20;
  undefined8 in_d5;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  char *local_310;
  undefined4 local_308;
  char *local_300;
  undefined4 local_2f8;
  undefined **local_2f0;
  long lStack_2e8;
  undefined1 *local_2e0;
  undefined8 uStack_2d8;
  undefined4 local_2d0;
  undefined3 uStack_2cc;
  undefined ***local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  undefined **local_2b0;
  long lStack_2a8;
  undefined1 *local_2a0;
  undefined8 uStack_298;
  undefined4 local_290;
  undefined3 uStack_28c;
  undefined ***local_288;
  char *local_280;
  undefined4 local_278;
  undefined **local_270;
  long lStack_268;
  undefined1 *local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  undefined3 uStack_24c;
  undefined ***local_248;
  char *local_240;
  undefined4 local_238;
  undefined4 *local_230;
  int local_228;
  char *local_220;
  undefined4 local_218;
  undefined **local_210;
  long lStack_208;
  undefined1 *local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  undefined3 uStack_1ec;
  undefined ***local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  undefined4 *local_1d0;
  int local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined **local_1b0;
  long lStack_1a8;
  undefined1 *local_1a0;
  undefined8 uStack_198;
  undefined4 local_190;
  undefined3 uStack_18c;
  undefined ***local_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined **local_170;
  undefined8 local_168;
  char *local_160;
  undefined4 local_158;
  byte local_14c [4];
  char *local_148;
  undefined4 local_140;
  long *local_138;
  undefined4 *local_130;
  int local_128;
  undefined1 local_124 [4];
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_114 [4];
  undefined4 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined **local_f0;
  undefined8 local_e8;
  long *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined3 uStack_cc;
  undefined ***local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  local_100 = local_f4;
  local_110 = (undefined4 *)local_104;
  local_f8 = 0;
  local_120 = local_114;
  local_f4[0] = 0;
  local_108 = 0;
  local_130 = (undefined4 *)local_124;
  local_104[0] = 0;
  local_118 = 0;
  local_114[0] = 0;
  local_138 = (long *)0x0;
  local_128 = 0;
  local_124[0] = 0;
                    /* try { // try from 00b5f300 to 00b5f387 has its CatchHandler @ 00b6010c */
  uVar6 = FUN_00b5de90(param_1,param_3,param_5,param_4,&local_100,&local_110,&local_120,&local_138,
                       &local_130);
  if ((uVar6 & 1) == 0) {
    local_60 = (char *)((long)&uStack_58 + 4);
    uStack_58 = 0;
                    /* try { // try from 00b5f61c to 00b5f647 has its CatchHandler @ 00b600f0 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,
                 "/builds/master/acrobits/libsoftphone/shared/WebService/WebServiceAgentContextFree.cpp"
                 ,0x16300000055,&local_60,0,uVar8);
    FUN_0121c4d4(&local_60);
    if (local_f0 != (undefined **)0x0) {
                    /* try { // try from 00b5f65c to 00b5f66b has its CatchHandler @ 00b600e0 */
      FUN_0121c350(&local_148,param_1 + 0x128,0,0x7fffffff);
      ppuVar1 = local_f0;
      local_60 = (char *)0x0;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 00b5f69c to 00b5f823 has its CatchHandler @ 00b60114 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      local_a0 = "";
      if (local_148 != (char *)0x0) {
        local_a0 = local_148;
      }
      local_98 = local_140;
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
      ppuVar1 = local_f0;
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (undefined *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      local_98 = 6;
      local_a0 = ":start";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
      ppuVar1 = local_f0;
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (undefined *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      local_98 = 0x25;
      local_a0 = "\nFailed synchronously in commonStart.";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
                    /* try { // try from 00b5f828 to 00b5f82f has its CatchHandler @ 00b600dc */
      FUN_00b60164(&local_80,*(undefined4 *)(param_1 + 0x78));
      local_70 = &DAT_0029b1fb;
      uStack_58._0_4_ = 6;
      local_60 = "Method";
      uStack_68._0_4_ = 3;
                    /* try { // try from 00b5f850 to 00b5f863 has its CatchHandler @ 00b600cc */
      uVar8 = FUN_008ad3f0(&local_f0,&local_60,&local_70,&local_80);
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
      local_70 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_68._4_4_,3);
      local_60 = "URL";
                    /* try { // try from 00b5f880 to 00b5f88b has its CatchHandler @ 00b600c8 */
      FUN_008ad3f0(uVar8,&local_60,&local_70,param_1 + 8);
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(&local_148);
    }
    FUN_0109275c(&local_f0);
    bVar4 = false;
    if (local_138 == (long *)0x0) goto LAB_00b5ff6c;
    goto LAB_00b5ff60;
  }
  if (local_128 == 0) {
    FUN_0121cbc8(&local_130,param_1 + 0x28,0,0x7fffffff);
  }
  plVar11 = *(long **)(param_1 + 0x170);
  plVar7 = *(long **)(param_2 + 0x28);
  if (plVar11 != plVar7) {
    if (plVar11 != (long *)0x0) {
      (**(code **)(*plVar11 + 0x18))(plVar11,param_1 + 0x148);
      *(undefined8 *)(param_1 + 0x170) = 0;
      plVar7 = *(long **)(param_2 + 0x28);
    }
    if (plVar7 != (long *)0x0) {
      uVar8 = (**(code **)(*plVar7 + 0x10))(plVar7,param_1 + 0x148);
      *(undefined8 *)(param_1 + 0x170) = uVar8;
      *(undefined8 *)(param_2 + 0x28) = 0;
    }
  }
  local_14c[0] = 0;
  switch(*(undefined4 *)(param_1 + 0x78)) {
  case 1:
    local_238 = 0x11;
    local_240 = "Doing GET\nurl=%{}";
                    /* try { // try from 00b5fa6c to 00b5fa7b has its CatchHandler @ 00b6001c */
    FUN_00b60634(param_1,&local_240,&local_100);
    local_250 = 0;
    uStack_24c = 0;
    local_270 = &PTR_LAB_013daad8;
    local_248 = &local_270;
    local_260 = &LAB_00b60484;
    uStack_258 = 0;
    local_f0 = (undefined **)0x0;
    local_e8 = 0;
                    /* try { // try from 00b5faac to 00b5fabb has its CatchHandler @ 00b60004 */
    lStack_268 = param_1;
    local_14c[0] = FUN_009b1e44(*(undefined8 *)(param_1 + 0x140),&local_100,&local_270,&local_f0);
    local_14c[0] = local_14c[0] & 1;
    FUN_009673c4(&local_f0);
    if (local_248 != (undefined ***)0x0) {
                    /* try { // try from 00b5fadc to 00b5fae3 has its CatchHandler @ 00b5ffb8 */
      (*(code *)(*local_248)[3])(local_248,&local_270);
      local_248 = (undefined ***)0x0;
    }
    break;
  case 2:
  case 3:
  case 6:
                    /* try { // try from 00b5f3c4 to 00b5f3cb has its CatchHandler @ 00b600a4 */
    FUN_00b60164(&local_60);
    plVar7 = local_138;
    lVar14 = (long)(int)uStack_58;
    if ((int)uStack_58 != 0) {
      lVar12 = lVar14;
      if (2 < (int)uStack_58 - 1U) {
        uVar6 = (ulong)((int)uStack_58 - 1U) + 1;
        uVar13 = uVar6 & 0x1fffffffc;
        lVar12 = lVar14 - uVar13;
        pcVar15 = local_60 + lVar14 + -2;
        uVar16 = uVar13;
        do {
          uVar16 = uVar16 - 4;
          uVar8 = CONCAT71((int7)((ulong)in_d4 >> 8),pcVar15[1]);
          uVar9 = CONCAT71((int7)((ulong)in_d5 >> 8),pcVar15[-1]);
          uVar18 = CONCAT14(*pcVar15,(int)uVar8);
          uVar19 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar18);
          uVar20 = CONCAT14(pcVar15[-2],(int)uVar9);
          uVar21 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar20);
          uVar22 = (ulong)uVar18 & 0xff000000ff;
          uVar23 = (ulong)uVar20 & 0xff000000ff;
          in_d4 = NEON_rev64(uVar19 ^ (uVar19 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                         CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                  CONCAT15((char)((ulong)in_d4 >>
                                                                                 0x28),
                                                                           CONCAT14(*pcVar15,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar8)))))) ^
                                                0x2000000020) &
                                      CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x61U < 0x1a),
                                               -(uint)((int)uVar22 - 0x61U < 0x1a)),4);
          in_d5 = NEON_rev64(uVar21 ^ (uVar21 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                         CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                  CONCAT15((char)((ulong)in_d5 >>
                                                                                 0x28),
                                                                           CONCAT14(pcVar15[-2],
                                                                                    CONCAT13((char)(
                                                  (ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),(short)uVar9
                                                          )))))) ^ 0x2000000020) &
                                      CONCAT44(-(uint)((int)(uVar23 >> 0x20) - 0x61U < 0x1a),
                                               -(uint)((int)uVar23 - 0x61U < 0x1a)),4);
          *pcVar15 = (char)in_d4;
          pcVar15[-2] = (char)in_d5;
          pcVar15[1] = (char)((ulong)in_d4 >> 0x20);
          pcVar15[-1] = (char)((ulong)in_d5 >> 0x20);
          pcVar15 = pcVar15 + -4;
        } while (uVar16 != 0);
        if (uVar6 == uVar13) goto LAB_00b5f4b8;
      }
      do {
        bVar2 = local_60[lVar12 + -1];
        lVar14 = lVar12 + -1;
        bVar5 = bVar2 ^ 0x20;
        if (0x19 < bVar2 - 0x61) {
          bVar5 = bVar2;
        }
        local_60[lVar12 + -1] = bVar5;
        lVar12 = lVar14;
      } while ((int)lVar14 != 0);
    }
LAB_00b5f4b8:
    if (local_138 == (long *)0x0) {
      local_160 = "Doing %{}\nurl=%{}\ndata=%{}\ncontent-type=%{}";
      local_158 = 0x2b;
                    /* try { // try from 00b5f8bc to 00b5f8d7 has its CatchHandler @ 00b60024 */
      FUN_00b60234(param_1,&local_160,&local_60,&local_100,&local_120,&local_130);
      uVar8 = *(undefined8 *)(param_1 + 0x140);
      local_180 = &DAT_002bc31a;
      if (local_110 != (undefined4 *)0x0) {
        local_180 = local_110;
      }
      local_178 = local_108;
                    /* try { // try from 00b5f8fc to 00b5f907 has its CatchHandler @ 00b60020 */
      FUN_00a90fac(&local_170,&local_180);
      local_e8 = local_168;
      local_f0 = local_170;
      local_1a0 = &LAB_00b60484;
      uStack_198 = 0;
      local_1c0 = "Content-Type";
      local_170 = (undefined **)0x0;
      local_168 = 0;
      local_1b0 = &PTR_LAB_013daad8;
      local_188 = &local_1b0;
      local_1d0 = &DAT_002bc31a;
      if (local_130 != (undefined4 *)0x0) {
        local_1d0 = local_130;
      }
      local_e0 = (long *)0x0;
      local_d8 = 0;
      local_190 = 0;
      uStack_18c = 0;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_1b8 = 0xc;
      local_1c8 = local_128;
                    /* try { // try from 00b5f978 to 00b5f9a3 has its CatchHandler @ 00b6007c */
      lStack_1a8 = param_1;
      uVar9 = FUN_009b3934(&local_70,&local_1c0,&local_1d0);
      local_14c[0] = FUN_00b60360(uVar8,&local_60,&local_100,&local_f0,&local_1b0,uVar9);
      local_14c[0] = local_14c[0] & 1;
      FUN_009673c4(&local_70);
      if (local_188 != (undefined ***)0x0) {
                    /* try { // try from 00b5f9c4 to 00b5f9cb has its CatchHandler @ 00b5ffbc */
        (*(code *)(*local_188)[3])(local_188,&local_1b0);
        local_188 = (undefined ***)0x0;
      }
      if (local_e0 != (long *)0x0) {
        (**(code **)(*local_e0 + 8))();
      }
      uVar3 = local_e8._4_4_;
      sVar10 = (size_t)(int)local_e8._4_4_;
      local_e8 = (ulong)local_e8._4_4_ << 0x20;
      local_e0 = (long *)0xffffffffffffffff;
      if (uVar3 != 0) {
        memset(local_f0,0,sVar10);
      }
      if (local_f0 != (undefined **)0x0) {
        operator_delete__(local_f0);
      }
      uVar3 = local_168._4_4_;
      sVar10 = (size_t)(int)local_168._4_4_;
      local_168 = (ulong)local_168._4_4_ << 0x20;
      local_f0 = (undefined **)0xffffffffffffffff;
      local_e8 = 0x3fffffff7fffffff;
      if (uVar3 != 0) {
        memset(local_170,0,sVar10);
      }
      if (local_170 != (undefined **)0x0) {
        operator_delete__(local_170);
      }
      local_168 = 0x3fffffff7fffffff;
      local_170 = (undefined **)0xffffffffffffffff;
    }
    else {
      local_1e0 = "Doing %{}\nurl=%{}\ndata=%{}\ncontent-type=%{}";
      local_1d8 = 0x2b;
                    /* try { // try from 00b5f4d4 to 00b5f4ef has its CatchHandler @ 00b60078 */
      FUN_00b60234(param_1,&local_1e0,&local_60,&local_100,&local_120,&local_130);
      local_f0 = (undefined **)0x0;
      local_e8 = 0;
      uVar8 = *(undefined8 *)(param_1 + 0x140);
      local_e0 = plVar7;
      local_138 = (long *)0x0;
                    /* try { // try from 00b5f508 to 00b5f50f has its CatchHandler @ 00b60048 */
      local_d8 = (**(code **)(*plVar7 + 0x20))(plVar7);
      local_210 = &PTR_LAB_013daad8;
      local_1e8 = &local_210;
      local_200 = &LAB_00b60484;
      uStack_1f8 = 0;
      local_1f0 = 0;
      uStack_1ec = 0;
      local_230 = &DAT_002bc31a;
      if (local_130 != (undefined4 *)0x0) {
        local_230 = local_130;
      }
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_218 = 0xc;
      local_220 = "Content-Type";
      local_228 = local_128;
                    /* try { // try from 00b5f574 to 00b5f59f has its CatchHandler @ 00b600a8 */
      lStack_208 = param_1;
      uVar9 = FUN_009b3934(&local_70,&local_220,&local_230);
      local_14c[0] = FUN_00b60360(uVar8,&local_60,&local_100,&local_f0,&local_210,uVar9);
      local_14c[0] = local_14c[0] & 1;
      FUN_009673c4(&local_70);
      if (local_1e8 != (undefined ***)0x0) {
                    /* try { // try from 00b5f5c0 to 00b5f5c7 has its CatchHandler @ 00b60028 */
        (*(code *)(*local_1e8)[3])(local_1e8,&local_210);
        local_1e8 = (undefined ***)0x0;
      }
      if (local_e0 != (long *)0x0) {
        (**(code **)(*local_e0 + 8))();
      }
      uVar3 = local_e8._4_4_;
      sVar10 = (size_t)(int)local_e8._4_4_;
      local_e8 = (ulong)local_e8._4_4_ << 0x20;
      local_e0 = (long *)0xffffffffffffffff;
      if (uVar3 != 0) {
        memset(local_f0,0,sVar10);
      }
      if (local_f0 != (undefined **)0x0) {
        operator_delete__(local_f0);
      }
    }
    goto LAB_00b5fc6c;
  case 4:
    local_278 = 0x12;
    local_280 = "Doing HEAD\nurl=%{}";
                    /* try { // try from 00b5fb00 to 00b5fb0f has its CatchHandler @ 00b60000 */
    FUN_00b60634(param_1,&local_280,&local_100);
    local_290 = 0;
    uStack_28c = 0;
    local_2b0 = &PTR_LAB_013daad8;
    local_288 = &local_2b0;
    local_2a0 = &LAB_00b60484;
    uStack_298 = 0;
    local_f0 = (undefined **)0x0;
    local_e8 = 0;
                    /* try { // try from 00b5fb40 to 00b5fb4f has its CatchHandler @ 00b5ffe8 */
    lStack_2a8 = param_1;
    local_14c[0] = FUN_00b60740(*(undefined8 *)(param_1 + 0x140),&local_100,&local_2b0,&local_f0);
    local_14c[0] = local_14c[0] & 1;
    FUN_009673c4(&local_f0);
    if (local_288 != (undefined ***)0x0) {
                    /* try { // try from 00b5fb70 to 00b5fb77 has its CatchHandler @ 00b5ffb4 */
      (*(code *)(*local_288)[3])(local_288,&local_2b0);
      local_288 = (undefined ***)0x0;
    }
    break;
  case 5:
    local_2b8 = 0x14;
    local_2c0 = "Doing DELETE\nurl=%{}";
                    /* try { // try from 00b5fb94 to 00b5fba3 has its CatchHandler @ 00b5ffe4 */
    FUN_00b60634(param_1,&local_2c0,&local_100);
    uVar8 = *(undefined8 *)(param_1 + 0x140);
    local_f0 = (undefined **)0x278edb;
    local_e8 = CONCAT44(local_e8._4_4_,6);
                    /* try { // try from 00b5fbbc to 00b5fbcb has its CatchHandler @ 00b5ffe0 */
    FUN_0121c414(&local_60,&local_f0);
    local_2c8 = &local_2f0;
    local_2d0 = 0;
    uStack_2cc = 0;
    local_2f0 = &PTR_LAB_013daad8;
    local_2e0 = &LAB_00b60484;
    uStack_2d8 = 0;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    uStack_cc = 0;
    uStack_d0 = 0;
    local_f0 = &PTR_LAB_013daad8;
    local_e0 = (long *)&LAB_00b60484;
    local_d8 = 0;
                    /* try { // try from 00b5fc0c to 00b5fc23 has its CatchHandler @ 00b5ffc0 */
    lStack_2e8 = param_1;
    local_e8 = param_1;
    local_c8 = &local_f0;
    bVar5 = FUN_009b254c(uVar8,&local_60,&local_100,&local_70,&local_f0);
    if (local_c8 != (undefined ***)0x0) {
                    /* try { // try from 00b5fc38 to 00b5fc3f has its CatchHandler @ 00b5ffb0 */
      (*(code *)(*local_c8)[3])(local_c8,&local_f0);
    }
    local_14c[0] = bVar5 & 1;
    FUN_009673c4(&local_70);
    if (local_2c8 != (undefined ***)0x0) {
                    /* try { // try from 00b5fc60 to 00b5fc67 has its CatchHandler @ 00b5ffac */
      (*(code *)(*local_2c8)[3])(local_2c8,&local_2f0);
      local_2c8 = (undefined ***)0x0;
    }
LAB_00b5fc6c:
    FUN_0121c4d4(&local_60);
  }
  local_2f8 = 0x14;
  local_300 = "Returned success %{}";
                    /* try { // try from 00b5fc88 to 00b5fc97 has its CatchHandler @ 00b600ec */
  FUN_00b60830(param_1,&local_300,local_14c);
  bVar5 = local_14c[0];
  if (local_14c[0] == 0) {
    local_60 = (char *)((long)&uStack_58 + 4);
    uStack_58 = 0;
                    /* try { // try from 00b5fcac to 00b5fcd7 has its CatchHandler @ 00b600e8 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,
                 "/builds/master/acrobits/libsoftphone/shared/WebService/WebServiceAgentContextFree.cpp"
                 ,0x1a100000055,&local_60,0,uVar8);
    FUN_0121c4d4(&local_60);
    if (local_f0 != (undefined **)0x0) {
                    /* try { // try from 00b5fcec to 00b5fcfb has its CatchHandler @ 00b60044 */
      FUN_0121c350(&local_310,param_1 + 0x128,0,0x7fffffff);
      ppuVar1 = local_f0;
      local_60 = (char *)0x0;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 00b5fd2c to 00b5feb3 has its CatchHandler @ 00b60100 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      local_a0 = "";
      if (local_310 != (char *)0x0) {
        local_a0 = local_310;
      }
      local_98 = local_308;
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
      ppuVar1 = local_f0;
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (undefined *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      local_98 = 6;
      local_a0 = ":start";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
      ppuVar1 = local_f0;
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (undefined *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      local_98 = 0x20;
      local_a0 = "\nFailed to initiate web request.";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
                    /* try { // try from 00b5feb8 to 00b5febf has its CatchHandler @ 00b60040 */
      FUN_00b60164(&local_80,*(undefined4 *)(param_1 + 0x78));
      local_70 = &DAT_0029b1fb;
      uStack_58._0_4_ = 6;
      local_60 = "Method";
      uStack_68._0_4_ = 3;
                    /* try { // try from 00b5fee0 to 00b5fef3 has its CatchHandler @ 00b60030 */
      uVar8 = FUN_008ad3f0(&local_f0,&local_60,&local_70,&local_80);
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
      local_70 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_68._4_4_,3);
      local_60 = "URL";
                    /* try { // try from 00b5ff10 to 00b5ff1b has its CatchHandler @ 00b6002c */
      FUN_008ad3f0(uVar8,&local_60,&local_70,param_1 + 8);
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(&local_310);
    }
    FUN_0109275c(&local_f0);
    pvVar17 = *(void **)(param_1 + 0x140);
    *(undefined8 *)(param_1 + 0x140) = 0;
    if (pvVar17 != (void *)0x0) {
      FUN_010ebbbc(pvVar17);
      operator_delete(pvVar17);
    }
  }
  bVar4 = bVar5 != 0;
  if (local_138 != (long *)0x0) {
LAB_00b5ff60:
    (**(code **)(*local_138 + 8))();
  }
LAB_00b5ff6c:
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&local_100);
  return bVar4;
}

