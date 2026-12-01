// rea decompile_all
// name: FUN_00b6093c
// address: 0xb6093c
// body: available
// range: 0xb6093c-0xb6137f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b6093c(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  size_t sVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined *puVar15;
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
  char *local_288;
  undefined4 local_280;
  void *local_278;
  undefined8 local_270;
  long *local_268;
  undefined8 local_260;
  char *local_248;
  undefined4 local_240;
  undefined **local_238;
  long lStack_230;
  undefined1 *local_228;
  undefined8 uStack_220;
  undefined4 local_218;
  undefined3 uStack_214;
  undefined ***local_210;
  char *local_208;
  undefined4 local_200;
  undefined **local_1f8;
  long lStack_1f0;
  undefined1 *local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined3 uStack_1d4;
  undefined ***local_1d0;
  undefined4 *local_1c8;
  int local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined **local_198;
  long lStack_190;
  undefined1 *local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined3 uStack_174;
  undefined ***local_170;
  char *local_168;
  undefined8 uStack_160;
  long *local_158;
  undefined4 *local_150;
  undefined4 local_148;
  void *local_140;
  undefined8 local_138;
  undefined4 *local_130;
  int local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  byte local_fc [4];
  long *local_f8;
  undefined4 *local_f0;
  int local_e8;
  undefined1 local_e4 [4];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  int iStack_58;
  undefined4 uStack_54;
  
  local_c0 = local_b4;
  local_d0 = (undefined4 *)local_c4;
  local_b8 = 0;
  local_b4[0] = 0;
  local_e0 = local_d4;
  local_c8 = 0;
  local_c4[0] = 0;
  local_f0 = (undefined4 *)local_e4;
  local_d8 = 0;
  local_d4[0] = 0;
  local_f8 = (long *)0x0;
  local_e8 = 0;
  local_e4[0] = 0;
                    /* try { // try from 00b609c0 to 00b60a4b has its CatchHandler @ 00b614b4 */
  uVar6 = FUN_00b5de90(param_1,param_4,param_6,param_5,&local_c0,&local_d0,&local_e0,&local_f8,
                       &local_f0);
  if ((uVar6 & 1) == 0) {
    bVar5 = false;
    goto joined_r0x00b60d28;
  }
  if (local_e8 == 0) {
    FUN_0121cbc8(&local_f0,param_1 + 0x28,0,0x7fffffff);
  }
  plVar11 = *(long **)(param_1 + 0x1a0);
  plVar7 = *(long **)(param_2 + 0x28);
  if (plVar11 != plVar7) {
    if (plVar11 != (long *)0x0) {
      (**(code **)(*plVar11 + 0x18))(plVar11,param_1 + 0x178);
      *(undefined8 *)(param_1 + 0x1a0) = 0;
      plVar7 = *(long **)(param_2 + 0x28);
    }
    if (plVar7 != (long *)0x0) {
      uVar8 = (**(code **)(*plVar7 + 8))(plVar7,param_1 + 0x178);
      *(undefined8 *)(param_1 + 0x1a0) = uVar8;
    }
  }
  iVar2 = *(int *)(param_1 + 0x78);
  local_fc[0] = 0;
  if (iVar2 - 2U < 2) {
LAB_00b60a74:
                    /* try { // try from 00b60a74 to 00b60a7b has its CatchHandler @ 00b61484 */
    FUN_00b60164(&local_60);
    plVar7 = local_f8;
    lVar14 = (long)iStack_58;
    if (iStack_58 != 0) {
      lVar12 = lVar14;
      if (2 < iStack_58 - 1U) {
        uVar6 = (ulong)(iStack_58 - 1U) + 1;
        uVar13 = uVar6 & 0x1fffffffc;
        lVar12 = lVar14 - uVar13;
        puVar15 = local_60 + lVar14 + -2;
        uVar16 = uVar13;
        do {
          uVar16 = uVar16 - 4;
          uVar8 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar15[1]);
          uVar9 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar15[-1]);
          uVar18 = CONCAT14(*puVar15,(int)uVar8);
          uVar19 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar18);
          uVar20 = CONCAT14(puVar15[-2],(int)uVar9);
          uVar21 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar20);
          uVar22 = (ulong)uVar18 & 0xff000000ff;
          uVar23 = (ulong)uVar20 & 0xff000000ff;
          in_d4 = NEON_rev64(uVar19 ^ (uVar19 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                         CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                  CONCAT15((char)((ulong)in_d4 >>
                                                                                 0x28),
                                                                           CONCAT14(*puVar15,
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
                                                                           CONCAT14(puVar15[-2],
                                                                                    CONCAT13((char)(
                                                  (ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),(short)uVar9
                                                          )))))) ^ 0x2000000020) &
                                      CONCAT44(-(uint)((int)(uVar23 >> 0x20) - 0x61U < 0x1a),
                                               -(uint)((int)uVar23 - 0x61U < 0x1a)),4);
          *puVar15 = (char)in_d4;
          puVar15[-2] = (char)in_d5;
          puVar15[1] = (char)((ulong)in_d4 >> 0x20);
          puVar15[-1] = (char)((ulong)in_d5 >> 0x20);
          puVar15 = puVar15 + -4;
        } while (uVar16 != 0);
        if (uVar6 == uVar13) goto LAB_00b60b68;
      }
      do {
        bVar3 = local_60[lVar12 + -1];
        lVar14 = lVar12 + -1;
        bVar1 = bVar3 ^ 0x20;
        if (0x19 < bVar3 - 0x61) {
          bVar1 = bVar3;
        }
        local_60[lVar12 + -1] = bVar1;
        lVar12 = lVar14;
      } while ((int)lVar14 != 0);
    }
LAB_00b60b68:
    if (local_f8 == (long *)0x0) {
      local_110 = "Doing %{}\nurl=%{}\ndata=%{}\ncontent-type=%{}";
      local_108 = 0x2b;
                    /* try { // try from 00b60d84 to 00b60d9f has its CatchHandler @ 00b61404 */
      FUN_00b60234(param_1,&local_110,&local_60,&local_c0,&local_e0,&local_f0);
      uVar8 = *(undefined8 *)(param_1 + 0x140);
      local_130 = &DAT_002bc31a;
      if (local_f0 != (undefined4 *)0x0) {
        local_130 = local_f0;
      }
      local_120 = "Content-Type";
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_118 = 0xc;
      local_128 = local_e8;
                    /* try { // try from 00b60ddc to 00b60deb has its CatchHandler @ 00b61400 */
      uVar9 = FUN_009b3934(&local_70,&local_120,&local_130);
      local_150 = &DAT_002bc31a;
      if (local_d0 != (undefined4 *)0x0) {
        local_150 = local_d0;
      }
      local_148 = local_c8;
                    /* try { // try from 00b60e08 to 00b60e13 has its CatchHandler @ 00b613fc */
      FUN_00a90fac(&local_140,&local_150);
      local_270 = local_138;
      local_278 = local_140;
      local_268 = (long *)0x0;
      local_260 = 0;
      local_140 = (void *)0x0;
      local_138 = 0;
                    /* try { // try from 00b60e2c to 00b60e33 has its CatchHandler @ 00b613e8 */
      local_158 = operator_new(0x10);
      local_168 = (char *)0x0;
      uStack_160 = 0;
      *local_158 = (long)&PTR_LAB_013daa60;
      local_158[1] = param_3;
      local_178 = 0;
      uStack_174 = 0;
      local_188 = &LAB_00b60484;
      uStack_180 = 0;
      local_198 = &PTR_LAB_013daad8;
      local_170 = &local_198;
                    /* try { // try from 00b60e70 to 00b60e8f has its CatchHandler @ 00b613d0 */
      lStack_190 = param_1;
      local_fc[0] = FUN_009b26b0(uVar8,&local_60,&local_c0,uVar9,&local_278,&local_168,&local_198);
      local_fc[0] = local_fc[0] & 1;
      if (local_170 != (undefined ***)0x0) {
                    /* try { // try from 00b60ea8 to 00b60eaf has its CatchHandler @ 00b61384 */
        (*(code *)(*local_170)[3])(local_170,&local_198);
        local_170 = (undefined ***)0x0;
      }
      if (local_158 != (long *)0x0) {
        (**(code **)(*local_158 + 8))();
      }
      uVar4 = uStack_160._4_4_;
      sVar10 = (size_t)(int)uStack_160._4_4_;
      uStack_160 = (ulong)uStack_160._4_4_ << 0x20;
      local_158 = (long *)0xffffffffffffffff;
      if (uVar4 != 0) {
        memset(local_168,0,sVar10);
      }
      if (local_168 != (char *)0x0) {
        operator_delete__(local_168);
      }
      if (local_268 != (long *)0x0) {
        (**(code **)(*local_268 + 8))();
      }
      uVar4 = local_270._4_4_;
      sVar10 = (size_t)(int)local_270._4_4_;
      local_270 = (ulong)local_270._4_4_ << 0x20;
      local_268 = (long *)0xffffffffffffffff;
      if (uVar4 != 0) {
        memset(local_278,0,sVar10);
      }
      if (local_278 != (void *)0x0) {
        operator_delete__(local_278);
      }
      uVar4 = local_138._4_4_;
      sVar10 = (size_t)(int)local_138._4_4_;
      local_138 = (ulong)local_138._4_4_ << 0x20;
      local_278 = (void *)0xffffffffffffffff;
      local_270 = 0x3fffffff7fffffff;
      if (uVar4 != 0) {
        memset(local_140,0,sVar10);
      }
      if (local_140 != (void *)0x0) {
        operator_delete__(local_140);
      }
      local_138 = 0x3fffffff7fffffff;
      local_140 = (void *)0xffffffffffffffff;
    }
    else {
      local_1a8 = "Doing %{}\nurl=%{}\ndata=%{}\ncontent-type=%{}";
      local_1a0 = 0x2b;
                    /* try { // try from 00b60b88 to 00b60ba3 has its CatchHandler @ 00b61474 */
      FUN_00b60234(param_1,&local_1a8,&local_60,&local_c0,&local_e0,&local_f0);
      uVar8 = *(undefined8 *)(param_1 + 0x140);
      local_1c8 = &DAT_002bc31a;
      if (local_f0 != (undefined4 *)0x0) {
        local_1c8 = local_f0;
      }
      local_1b8 = "Content-Type";
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_1b0 = 0xc;
      local_1c0 = local_e8;
                    /* try { // try from 00b60be0 to 00b60bef has its CatchHandler @ 00b61464 */
      uVar9 = FUN_009b3934(&local_70,&local_1b8,&local_1c8);
      local_278 = (void *)0x0;
      local_270 = 0;
      local_268 = plVar7;
      local_f8 = (long *)0x0;
                    /* try { // try from 00b60c08 to 00b60c0f has its CatchHandler @ 00b61434 */
      local_260 = (**(code **)(*plVar7 + 0x20))(plVar7);
                    /* try { // try from 00b60c14 to 00b60c1b has its CatchHandler @ 00b61424 */
      local_158 = operator_new(0x10);
      local_168 = (char *)0x0;
      uStack_160 = 0;
      *local_158 = (long)&PTR_LAB_013daa60;
      local_158[1] = param_3;
      local_1d8 = 0;
      uStack_1d4 = 0;
      local_1e8 = &LAB_00b60484;
      uStack_1e0 = 0;
      local_1f8 = &PTR_LAB_013daad8;
      local_1d0 = &local_1f8;
                    /* try { // try from 00b60c58 to 00b60c77 has its CatchHandler @ 00b6140c */
      lStack_1f0 = param_1;
      local_fc[0] = FUN_009b26b0(uVar8,&local_60,&local_c0,uVar9,&local_278,&local_168,&local_1f8);
      local_fc[0] = local_fc[0] & 1;
      if (local_1d0 != (undefined ***)0x0) {
                    /* try { // try from 00b60c90 to 00b60c97 has its CatchHandler @ 00b61408 */
        (*(code *)(*local_1d0)[3])(local_1d0,&local_1f8);
        local_1d0 = (undefined ***)0x0;
      }
      if (local_158 != (long *)0x0) {
        (**(code **)(*local_158 + 8))();
      }
      uVar4 = uStack_160._4_4_;
      sVar10 = (size_t)(int)uStack_160._4_4_;
      uStack_160 = (ulong)uStack_160._4_4_ << 0x20;
      local_158 = (long *)0xffffffffffffffff;
      if (uVar4 != 0) {
        memset(local_168,0,sVar10);
      }
      if (local_168 != (char *)0x0) {
        operator_delete__(local_168);
      }
      if (local_268 != (long *)0x0) {
        (**(code **)(*local_268 + 8))();
      }
      uVar4 = local_270._4_4_;
      sVar10 = (size_t)(int)local_270._4_4_;
      local_270 = (ulong)local_270._4_4_ << 0x20;
      local_268 = (long *)0xffffffffffffffff;
      if (uVar4 != 0) {
        memset(local_278,0,sVar10);
      }
      if (local_278 != (void *)0x0) {
        operator_delete__(local_278);
      }
    }
    FUN_009673c4(&local_70);
    FUN_0121c4d4(&local_60);
  }
  else if (iVar2 == 1) {
    local_200 = 0x11;
    local_208 = "Doing GET\nurl=%{}";
                    /* try { // try from 00b6129c to 00b612ab has its CatchHandler @ 00b613ac */
    FUN_00b60634(param_1,&local_208,&local_c0);
    uVar8 = *(undefined8 *)(param_1 + 0x140);
                    /* try { // try from 00b612b0 to 00b612b7 has its CatchHandler @ 00b613a8 */
    local_268 = operator_new(0x10);
    local_278 = (void *)0x0;
    local_270 = 0;
    *local_268 = (long)&PTR_LAB_013daa60;
    local_268[1] = param_3;
    local_218 = 0;
    uStack_214 = 0;
    local_228 = &LAB_00b60484;
    uStack_220 = 0;
    local_238 = &PTR_LAB_013daad8;
    local_210 = &local_238;
    local_168 = (char *)0x0;
    uStack_160 = 0;
                    /* try { // try from 00b612f8 to 00b6130f has its CatchHandler @ 00b61388 */
    lStack_230 = param_1;
    local_fc[0] = FUN_00b614f4(uVar8,&local_c0,&local_278,&local_238,&local_168);
    local_fc[0] = local_fc[0] & 1;
    FUN_009673c4(&local_168);
    if (local_210 != (undefined ***)0x0) {
                    /* try { // try from 00b61330 to 00b61337 has its CatchHandler @ 00b61380 */
      (*(code *)(*local_210)[3])(local_210,&local_238);
      local_210 = (undefined ***)0x0;
    }
    if (local_268 != (long *)0x0) {
      (**(code **)(*local_268 + 8))();
    }
    uVar4 = local_270._4_4_;
    sVar10 = (size_t)(int)local_270._4_4_;
    local_270 = (ulong)local_270._4_4_ << 0x20;
    local_268 = (long *)0xffffffffffffffff;
    if (uVar4 != 0) {
      memset(local_278,0,sVar10);
    }
    if (local_278 != (void *)0x0) {
      operator_delete__(local_278);
    }
  }
  else if (iVar2 == 6) goto LAB_00b60a74;
  local_240 = 0x15;
  local_248 = "Returning success %{}";
                    /* try { // try from 00b60f9c to 00b60fab has its CatchHandler @ 00b61498 */
  FUN_00b60830(param_1,&local_248,local_fc);
  bVar1 = local_fc[0];
  if (local_fc[0] == 0) {
    local_168 = (char *)((long)&uStack_160 + 4);
    uStack_160 = 0;
                    /* try { // try from 00b60fc0 to 00b60feb has its CatchHandler @ 00b61488 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_278,
                 "/builds/master/acrobits/libsoftphone/shared/WebService/WebServiceAgentContextFree.cpp"
                 ,0x1f500000055,&local_168,0,uVar8);
    FUN_0121c4d4(&local_168);
    if (local_278 != (void *)0x0) {
                    /* try { // try from 00b61000 to 00b6100f has its CatchHandler @ 00b613c8 */
      FUN_0121c350(&local_288,param_1 + 0x128,0,0x7fffffff);
      pvVar17 = local_278;
      local_168 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_160 = uStack_160 & 0xffffffff00000000;
      local_60 = (undefined *)0x0;
      iStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00b61044 to 00b611d7 has its CatchHandler @ 00b6149c */
      FUN_0117da1c(&local_168,&local_60,&local_b0,&local_70);
      lVar14 = (long)pvVar17 + 0x40;
      uStack_78 = uStack_160;
      local_80 = local_168;
      FUN_0117db64(lVar14,&local_80);
      uStack_98 = CONCAT44(uStack_54,iStack_58);
      local_90 = "";
      if (local_288 != (char *)0x0) {
        local_90 = local_288;
      }
      local_88 = local_280;
      local_a0 = local_60;
      FUN_0117d7a0(lVar14,&local_90,&local_a0);
      FUN_0117dc58(lVar14,&local_b0);
      pvVar17 = local_278;
      local_b0 = &DAT_0029b1fb;
      local_168 = (char *)0x0;
      uStack_160 = uStack_160 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      iStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_168,&local_60,&local_b0,&local_70);
      lVar14 = (long)pvVar17 + 0x40;
      uStack_78 = uStack_160;
      local_80 = local_168;
      FUN_0117db64(lVar14,&local_80);
      uStack_98 = CONCAT44(uStack_54,iStack_58);
      local_88 = 6;
      local_90 = ":start";
      local_a0 = local_60;
      FUN_0117d7a0(lVar14,&local_90,&local_a0);
      FUN_0117dc58(lVar14,&local_b0);
      pvVar17 = local_278;
      local_b0 = &DAT_0029b1fb;
      local_168 = (char *)0x0;
      uStack_160 = uStack_160 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      iStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_168,&local_60,&local_b0,&local_70);
      lVar14 = (long)pvVar17 + 0x40;
      uStack_78 = uStack_160;
      local_80 = local_168;
      FUN_0117db64(lVar14,&local_80);
      uStack_98 = CONCAT44(uStack_54,iStack_58);
      local_88 = 0x20;
      local_90 = "\nFailed to initiate web request.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar14,&local_90,&local_a0);
      FUN_0117dc58(lVar14,&local_b0);
                    /* try { // try from 00b611dc to 00b611e3 has its CatchHandler @ 00b613c4 */
      FUN_00b60164(&local_70,*(undefined4 *)(param_1 + 0x78));
      local_60 = &DAT_0029b1fb;
      uStack_160._0_4_ = 6;
      local_168 = "Method";
      iStack_58 = 3;
                    /* try { // try from 00b61204 to 00b61217 has its CatchHandler @ 00b613b4 */
      uVar8 = FUN_008ad3f0(&local_278,&local_168,&local_60,&local_70);
      uStack_160 = CONCAT44(uStack_160._4_4_,3);
      local_60 = &DAT_0029b1fb;
      iStack_58 = 3;
      local_168 = "URL";
                    /* try { // try from 00b61234 to 00b6123f has its CatchHandler @ 00b613b0 */
      FUN_008ad3f0(uVar8,&local_168,&local_60,param_1 + 8);
      FUN_0121c4d4(&local_70);
      FUN_0121c4d4(&local_288);
    }
    FUN_0109275c(&local_278);
    pvVar17 = *(void **)(param_1 + 0x140);
    *(undefined8 *)(param_1 + 0x140) = 0;
    if (pvVar17 != (void *)0x0) {
      FUN_010ebbbc(pvVar17);
      operator_delete(pvVar17);
    }
  }
  bVar5 = bVar1 != 0;
joined_r0x00b60d28:
  if (local_f8 != (long *)0x0) {
    (**(code **)(*local_f8 + 8))();
  }
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_c0);
  return bVar5;
}

