// rea decompile_all
// name: FUN_006aff28
// address: 0x6aff28
// body: available
// range: 0x6aff28-0x6b0a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006aff28(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  uint uVar9;
  char cVar10;
  undefined1 uVar11;
  undefined *puVar12;
  char *pcVar13;
  uint uVar14;
  long *plVar15;
  int iVar16;
  undefined8 uVar17;
  undefined **local_268;
  long local_260;
  undefined8 *local_258;
  undefined **local_250;
  long local_248;
  undefined1 auStack_240 [160];
  undefined8 *local_1a0;
  undefined1 auStack_190 [16];
  long local_180;
  undefined8 *local_178;
  long alStack_168 [2];
  long local_158;
  undefined1 auStack_150 [8];
  undefined8 *local_148;
  undefined8 *local_140 [2];
  undefined1 auStack_130 [16];
  undefined **local_120 [7];
  undefined **local_e8;
  undefined8 *local_e0;
  undefined **local_d8 [2];
  undefined **local_c8;
  undefined **local_c0;
  undefined *local_b8;
  undefined **local_b0 [2];
  undefined **local_a0;
  undefined **local_98;
  undefined8 *local_90;
  undefined **local_88 [2];
  undefined1 auStack_78 [8];
  long local_70;
  
  *(undefined1 *)((long)param_1 + 0x17) = 1;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *(undefined1 *)((long)param_1 + 0x2f) = 1;
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  *(undefined1 *)((long)param_1 + 0x4f) = 1;
  *(undefined1 *)((long)param_1 + 0xe4) = 0;
  *(undefined1 *)((long)param_1 + 0x77) = 1;
  *(undefined1 *)((long)param_1 + 0x83) = 1;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1b) = 0;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  plVar15 = param_1 + 10;
  param_1[0xb] = 0;
  *plVar15 = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined8 *)((long)param_1 + 0x7b) = 0x1000100000000;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)((long)param_1 + 0xd4) = 0;
  param_1[0x19] = (undefined1 *)((long)param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = (undefined1 *)((long)param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  local_268 = &PTR_FUN_013a97c0;
  local_260 = 0;
  local_88[0] = &PTR_FUN_013a97c0;
  local_88[1] = (undefined **)0x0;
  local_90 = &DAT_014a1030;
  FUN_0126cb58(&local_268);
  local_268 = &PTR_FUN_013a97c0;
  local_260 = 0;
  local_b0[0] = &PTR_FUN_013a97c0;
  local_b0[1] = (undefined **)0x0;
  local_a0 = &PTR_LAB_013b0430;
  local_98 = &PTR_LAB_013b0458;
  local_b8 = &DAT_014a2908;
  FUN_0126cb58(&local_268);
  local_268 = &PTR_FUN_013a97c0;
  local_260 = 0;
  local_d8[0] = &PTR_FUN_013a97c0;
  local_d8[1] = (undefined **)0x0;
  local_c8 = &PTR_LAB_013aff88;
  local_c0 = &PTR_LAB_013affb0;
  local_e0 = &DAT_014a0e90;
  FUN_0126cb58(&local_268);
  local_268 = &PTR_FUN_013a97c0;
  local_260 = 0;
  local_120[4] = &PTR_FUN_013a97c0;
  local_120[5] = (undefined **)0x0;
  local_120[6] = &PTR_LAB_013afb50;
  local_e8 = &PTR_LAB_013afb78;
  local_120[3] = (undefined **)&DAT_014a30c8;
  FUN_0126cb58(&local_268);
  local_268 = (undefined **)0x0;
  local_120[0] = &PTR_LAB_013a9b88;
  local_120[1] = &PTR_LAB_013a9bb8;
  local_120[2] = &PTR_LAB_013a9be0;
                    /* try { // try from 006b00b0 to 006b00bb has its CatchHandler @ 006b0b8c */
  FUN_006eb870(&local_158,&local_268);
                    /* try { // try from 006b00c0 to 006b00cb has its CatchHandler @ 006b0b84 */
  FUN_00658598(&local_268,param_2 + 1);
                    /* try { // try from 006b0100 to 006b0123 has its CatchHandler @ 006b0bac */
  FUN_0127a5f4((long)local_120 + (long)local_120[0][-4] +
               *(long *)(*(long *)((long)local_120 + (long)local_120[0][-4]) + -0x18),
               (long)&local_268 + (long)local_268[-4] +
               *(long *)(*(long *)((long)&local_268 + (long)local_268[-4]) + -0x18));
  FUN_0127a5f4((undefined *)((long)local_120 + (long)local_120[0][-3]),
               (undefined *)((long)&local_268 + (long)local_268[-3]));
  local_258 = &DAT_013a97e0;
  FUN_0126cb58(&local_248);
  if ((*(char **)((long)(local_120 + 3) + (long)local_120[0][-3]) != (char *)0x0) &&
     (**(char **)((long)(local_120 + 3) + (long)local_120[0][-3]) == '\0')) {
                    /* try { // try from 006b0158 to 006b0163 has its CatchHandler @ 006b0acc */
    FUN_00655d98(&local_268,local_120);
    if (*(char *)((long)param_1 + 0x17) == '\0') {
      FUN_0121cd54(param_1,&local_268,0,0x7fffffff);
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined1 *)((long)param_1 + 0xc) = 0;
      *param_1 = (undefined1 *)((long)param_1 + 0xc);
      FUN_0121c688(param_1,&local_268);
      *(undefined1 *)((long)param_1 + 0x17) = 0;
    }
    FUN_0121c4d4(&local_268);
  }
                    /* try { // try from 006b01b0 to 006b01bb has its CatchHandler @ 006b0b7c */
  FUN_006b0c70(&local_268,param_2 + 3);
                    /* try { // try from 006b01d8 to 006b01db has its CatchHandler @ 006b0b68 */
  FUN_0127a5f4((undefined *)((long)&local_a0 + (long)local_a0[-3]),
               (undefined *)((long)&local_268 + (long)local_268[-3]));
  local_260 = (long)&DAT_013a97e0;
  FUN_0126cb58(&local_250);
  puVar12 = local_a0[-3];
  pcVar13 = *(char **)((long)local_88 + (long)puVar12);
  if ((pcVar13 == (char *)0x0) || (*pcVar13 != '\0')) {
    if (*(char *)((long)param_1 + 0x1f) != '\0') goto LAB_006b0430;
    uVar11 = 1;
  }
  else {
    local_258 = &DAT_014a1030;
    local_248 = DAT_01430aa8;
    if (DAT_01430aa8 != 0) {
      *(int *)(DAT_01430aa8 + 4) = *(int *)(DAT_01430aa8 + 4) + 1;
    }
    local_250 = &PTR_FUN_013a97c0;
    local_268 = &PTR_LAB_013b0430;
    local_260 = (long)&PTR_LAB_013b0458;
                    /* try { // try from 006b0250 to 006b0253 has its CatchHandler @ 006b0abc */
    uVar8 = FUN_0127a670((undefined *)((long)&local_a0 + (long)puVar12),&local_260);
    local_260 = (long)&DAT_013a97e0;
    FUN_0126cb58(&local_250);
    if ((uVar8 & 1) == 0) {
      puVar12 = local_a0[-3];
      local_258 = &DAT_014a1030;
      local_248 = DAT_014329f8;
      if (DAT_014329f8 != 0) {
        *(int *)(DAT_014329f8 + 4) = *(int *)(DAT_014329f8 + 4) + 1;
      }
      local_250 = &PTR_FUN_013a97c0;
      local_268 = &PTR_LAB_013b0430;
      local_260 = (long)&PTR_LAB_013b0458;
                    /* try { // try from 006b02bc to 006b02bf has its CatchHandler @ 006b0a74 */
      uVar8 = FUN_0127a670((undefined *)((long)&local_a0 + (long)puVar12),&local_260);
      local_260 = (long)&DAT_013a97e0;
      FUN_0126cb58(&local_250);
      if ((uVar8 & 1) == 0) {
        puVar12 = local_a0[-3];
        local_258 = &DAT_014a1030;
        local_248 = DAT_01433020;
        if (DAT_01433020 != 0) {
          *(int *)(DAT_01433020 + 4) = *(int *)(DAT_01433020 + 4) + 1;
        }
        local_250 = &PTR_FUN_013a97c0;
        local_268 = &PTR_LAB_013b0430;
        local_260 = (long)&PTR_LAB_013b0458;
                    /* try { // try from 006b0328 to 006b032b has its CatchHandler @ 006b0a70 */
        uVar8 = FUN_0127a670((undefined *)((long)&local_a0 + (long)puVar12),&local_260);
        local_260 = (long)&DAT_013a97e0;
        FUN_0126cb58(&local_250);
        if ((uVar8 & 1) == 0) {
          puVar12 = local_a0[-3];
          local_258 = &DAT_014a1030;
          local_248 = DAT_01432d30;
          if (DAT_01432d30 != 0) {
            *(int *)(DAT_01432d30 + 4) = *(int *)(DAT_01432d30 + 4) + 1;
          }
          local_250 = &PTR_FUN_013a97c0;
          local_268 = &PTR_LAB_013b0430;
          local_260 = (long)&PTR_LAB_013b0458;
                    /* try { // try from 006b0394 to 006b0397 has its CatchHandler @ 006b0a6c */
          uVar8 = FUN_0127a670((undefined *)((long)&local_a0 + (long)puVar12),&local_260);
          local_260 = (long)&DAT_013a97e0;
          FUN_0126cb58(&local_250);
          if ((uVar8 & 1) == 0) {
            puVar12 = local_a0[-3];
            local_258 = &DAT_014a1030;
            local_248 = DAT_014332b0;
            if (DAT_014332b0 != 0) {
              *(int *)(DAT_014332b0 + 4) = *(int *)(DAT_014332b0 + 4) + 1;
            }
            local_250 = &PTR_FUN_013a97c0;
            local_268 = &PTR_LAB_013b0430;
            local_260 = (long)&PTR_LAB_013b0458;
                    /* try { // try from 006b0400 to 006b0403 has its CatchHandler @ 006b0a5c */
            uVar8 = FUN_0127a670((undefined *)((long)&local_a0 + (long)puVar12),&local_260);
            local_260 = (long)&DAT_013a97e0;
            FUN_0126cb58(&local_250);
            if ((uVar8 & 1) == 0) goto LAB_006b0430;
            cVar10 = *(char *)((long)param_1 + 0x1f);
            uVar5 = 5;
          }
          else {
            cVar10 = *(char *)((long)param_1 + 0x1f);
            uVar5 = 4;
          }
        }
        else {
          cVar10 = *(char *)((long)param_1 + 0x1f);
          uVar5 = 2;
        }
      }
      else {
        cVar10 = *(char *)((long)param_1 + 0x1f);
        uVar5 = 3;
      }
    }
    else {
      cVar10 = *(char *)((long)param_1 + 0x1f);
      uVar5 = 1;
    }
    *(undefined4 *)(param_1 + 3) = uVar5;
    if (cVar10 == '\0') goto LAB_006b0430;
    uVar11 = 0;
  }
  *(undefined1 *)((long)param_1 + 0x1f) = uVar11;
LAB_006b0430:
                    /* try { // try from 006b0434 to 006b043f has its CatchHandler @ 006b0b60 */
  FUN_006af3e0(&local_268,param_2 + 5);
                    /* try { // try from 006b045c to 006b045f has its CatchHandler @ 006b0b4c */
  FUN_0127a5f4((long)alStack_168 + *(long *)(local_158 + -0x18) + 0x10,
               (undefined *)((long)&local_268 + (long)local_268[-3]));
  local_250 = (undefined **)&DAT_013a97e0;
  local_148 = local_258;
  FUN_0126cb58(auStack_240);
  pcVar13 = *(char **)((long)local_140 + *(long *)(local_158 + -0x18));
  if ((pcVar13 != (char *)0x0) && (*pcVar13 == '\0')) {
                    /* try { // try from 006b049c to 006b049f has its CatchHandler @ 006b0ab4 */
    uVar17 = FUN_0069b950(auStack_150);
    param_1[4] = uVar17;
    if (*(char *)((long)param_1 + 0x2f) != '\0') {
      *(undefined1 *)((long)param_1 + 0x2f) = 0;
    }
  }
                    /* try { // try from 006b04b4 to 006b04bf has its CatchHandler @ 006b0b44 */
  FUN_006af3e0(&local_268,param_2 + 7);
                    /* try { // try from 006b04dc to 006b04df has its CatchHandler @ 006b0b40 */
  FUN_0127a5f4((long)alStack_168 + *(long *)(local_158 + -0x18) + 0x10,
               (undefined *)((long)&local_268 + (long)local_268[-3]));
  local_250 = (undefined **)&DAT_013a97e0;
  local_148 = local_258;
  FUN_0126cb58(auStack_240);
  pcVar13 = *(char **)((long)local_140 + *(long *)(local_158 + -0x18));
  if ((pcVar13 != (char *)0x0) && (*pcVar13 == '\0')) {
                    /* try { // try from 006b051c to 006b051f has its CatchHandler @ 006b0aac */
    uVar17 = FUN_0069b950(auStack_150);
    param_1[8] = uVar17;
    if (*(char *)((long)param_1 + 0x4f) != '\0') {
      *(undefined1 *)((long)param_1 + 0x4f) = 0;
    }
  }
                    /* try { // try from 006b0534 to 006b053f has its CatchHandler @ 006b0b38 */
  FUN_006b0d64(&local_180,param_2 + 9);
  pcVar13 = *(char **)((long)alStack_168 + *(long *)(local_180 + -0x18));
  if ((pcVar13 != (char *)0x0) && (*pcVar13 == '\0')) {
                    /* try { // try from 006b0630 to 006b0637 has its CatchHandler @ 006b0a9c */
    lVar6 = FUN_012e19c8(1);
    plVar7 = *(long **)(lVar6 + 8);
    local_260 = *(undefined8 *)((long)alStack_168 + *(long *)(local_180 + -0x18));
    if ((undefined8 *)local_260 == (undefined8 *)0x0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined8 *)(local_260 + 8);
      *(int *)(local_260 + 4) = *(int *)(local_260 + 4) + 1;
    }
    local_268 = &PTR_FUN_013aa8a8;
                    /* try { // try from 006b0684 to 006b0687 has its CatchHandler @ 006b0a90 */
    iVar4 = (**(code **)(*plVar7 + 0x558))(plVar7,uVar17);
    FUN_0126cb58(&local_268);
    if (iVar4 != 0) {
      iVar16 = 0;
      do {
                    /* try { // try from 006b06e8 to 006b06f7 has its CatchHandler @ 006b0bc8 */
        FUN_006b1a3c(auStack_78,&local_180,iVar16);
        local_258 = &DAT_014a2668;
        local_248 = local_70;
        if (local_70 != 0) {
          *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
        }
        local_250 = &PTR_FUN_013a97c0;
        local_268 = &PTR_LAB_013b0480;
        local_260 = (long)&PTR_LAB_013b04a8;
        FUN_0126cb58(auStack_78);
                    /* try { // try from 006b0728 to 006b07b7 has its CatchHandler @ 006b0bd0 */
        uVar8 = FUN_012c8760(&local_268);
        uVar1 = *(uint *)(param_1 + 0xb);
        if ((int)uVar1 < 1) {
          uVar9 = 0;
          if (uVar1 != 0) goto LAB_006b078c;
LAB_006b079c:
          if ((int)uVar1 < *(int *)((long)param_1 + 0x5c)) {
                    /* try { // try from 006b06b8 to 006b06c7 has its CatchHandler @ 006b0bd0 */
            FUN_006b1b58(plVar15,uVar9,0,uVar8,1);
          }
          else {
            FUN_006b1ea4(plVar15,uVar9,0,uVar8,1);
          }
        }
        else {
          uVar9 = 0;
          uVar14 = uVar1;
          do {
            uVar2 = uVar14 >> 1;
            if (*(ulong *)(*plVar15 + (long)(int)(uVar2 + uVar9) * 8) < uVar8) {
              uVar9 = uVar2 + uVar9 + 1;
              uVar2 = uVar14 + ~uVar2;
            }
            uVar14 = uVar2;
          } while (0 < (int)uVar2);
          if (uVar9 == uVar1) goto LAB_006b079c;
LAB_006b078c:
          if (*(ulong *)(*plVar15 + (long)(int)uVar9 * 8) != uVar8) goto LAB_006b079c;
        }
        local_260 = (long)&DAT_013a97e0;
        FUN_0126cb58(&local_250);
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar4);
    }
  }
                    /* try { // try from 006b0560 to 006b056b has its CatchHandler @ 006b0b30 */
  FUN_00658598(&local_268,param_2 + 0xb);
                    /* try { // try from 006b05a0 to 006b05cb has its CatchHandler @ 006b0b98 */
  FUN_0127a5f4((long)local_120 + (long)local_120[0][-4] +
               *(long *)(*(long *)((long)local_120 + (long)local_120[0][-4]) + -0x18),
               (long)&local_268 + (long)local_268[-4] +
               *(long *)(*(long *)((long)&local_268 + (long)local_268[-4]) + -0x18));
  FUN_0127a5f4((undefined *)((long)local_120 + (long)local_120[0][-3]),
               (undefined *)((long)&local_268 + (long)local_268[-3]));
  local_258 = &DAT_013a97e0;
  FUN_0126cb58(&local_248);
  if ((*(char **)((long)(local_120 + 3) + (long)local_120[0][-3]) != (char *)0x0) &&
     (**(char **)((long)(local_120 + 3) + (long)local_120[0][-3]) == '\0')) {
                    /* try { // try from 006b05f8 to 006b0603 has its CatchHandler @ 006b0aa4 */
    FUN_00655d98(&local_268,local_120);
    if (*(char *)((long)param_1 + 0x77) == '\0') {
      FUN_0121cd54(param_1 + 0xc,&local_268,0,0x7fffffff);
    }
    else {
      *(undefined1 *)((long)param_1 + 0x6c) = 0;
      param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
      *(undefined4 *)(param_1 + 0xd) = 0;
      FUN_0121c688(param_1 + 0xc,&local_268);
      *(undefined1 *)((long)param_1 + 0x77) = 0;
    }
    FUN_0121c4d4(&local_268);
  }
                    /* try { // try from 006b07d8 to 006b07e3 has its CatchHandler @ 006b0b28 */
  FUN_00658598(&local_268,param_2 + 0x11);
                    /* try { // try from 006b0818 to 006b083b has its CatchHandler @ 006b0b94 */
  FUN_0127a5f4((long)local_120 + (long)local_120[0][-4] +
               *(long *)(*(long *)((long)local_120 + (long)local_120[0][-4]) + -0x18),
               (long)&local_268 + (long)local_268[-4] +
               *(long *)(*(long *)((long)&local_268 + (long)local_268[-4]) + -0x18));
  FUN_0127a5f4((undefined *)((long)local_120 + (long)local_120[0][-3]),
               (undefined *)((long)&local_268 + (long)local_268[-3]));
  local_258 = &DAT_013a97e0;
  FUN_0126cb58(&local_248);
  if ((*(char **)((long)(local_120 + 3) + (long)local_120[0][-3]) != (char *)0x0) &&
     (**(char **)((long)(local_120 + 3) + (long)local_120[0][-3]) == '\0')) {
                    /* try { // try from 006b0868 to 006b0873 has its CatchHandler @ 006b0a88 */
    FUN_00655d98(&local_268,local_120);
    FUN_0121cd54(param_1 + 0x1b,&local_268,0,0x7fffffff);
    FUN_0121c4d4(&local_268);
  }
                    /* try { // try from 006b0894 to 006b089f has its CatchHandler @ 006b0b20 */
  FUN_006aa5a8(&local_268,param_2 + 0xd);
                    /* try { // try from 006b08bc to 006b08bf has its CatchHandler @ 006b0b0c */
  FUN_0127a5f4((undefined *)((long)&local_c8 + (long)local_c8[-3]),
               (undefined *)((long)&local_268 + (long)local_268[-3]));
  local_260 = (long)&DAT_013a97e0;
  FUN_0126cb58(&local_250);
  if ((*(char **)((long)local_b0 + (long)local_c8[-3]) != (char *)0x0) &&
     (**(char **)((long)local_b0 + (long)local_c8[-3]) == '\0')) {
                    /* try { // try from 006b08ec to 006b08f3 has its CatchHandler @ 006b0a80 */
    uVar5 = FUN_012c860c(&local_c8);
    *(undefined4 *)(param_1 + 0xf) = uVar5;
    if (*(char *)((long)param_1 + 0x7f) != '\0') {
      *(undefined1 *)((long)param_1 + 0x7f) = 0;
    }
  }
                    /* try { // try from 006b0908 to 006b0913 has its CatchHandler @ 006b0b04 */
  FUN_006a5568(&local_268,param_2 + 0xf);
                    /* try { // try from 006b0928 to 006b092b has its CatchHandler @ 006b0b00 */
  FUN_0127a5f4(&local_e8,(undefined *)((long)&local_268 + (long)local_268[-3]));
  local_260 = (long)&DAT_013a97e0;
  FUN_0126cb58(&local_250);
  if ((*(char **)((long)local_d8 + (long)local_120[6][-3]) != (char *)0x0) &&
     (**(char **)((long)local_d8 + (long)local_120[6][-3]) == '\0')) {
                    /* try { // try from 006b0958 to 006b095f has its CatchHandler @ 006b0a78 */
    bVar3 = FUN_012bccc8(local_120 + 6);
    if (*(char *)((long)param_1 + 0x81) != '\0') {
      *(undefined1 *)((long)param_1 + 0x81) = 0;
    }
    *(byte *)(param_1 + 0x10) = bVar3 & 1;
  }
                    /* try { // try from 006b0980 to 006b098b has its CatchHandler @ 006b0af8 */
  uVar8 = FUN_01270520(&DAT_0142ed00,(long)param_2 + *(long *)(*param_2 + -0x18));
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 006b099c to 006b09ab has its CatchHandler @ 006b0af0 */
    FUN_012702f0(auStack_78,&DAT_0142ed00,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 006b09ac to 006b09b7 has its CatchHandler @ 006b0ae4 */
    FUN_006a9d20(&local_268,auStack_78);
    FUN_0126cb58(auStack_78);
                    /* try { // try from 006b09c0 to 006b09cf has its CatchHandler @ 006b0ad4 */
    FUN_006a9de4(&local_268,param_1);
    local_1a0 = &DAT_013a97e0;
    FUN_0126cb58(auStack_190);
  }
  local_178 = &DAT_013a97e0;
  FUN_0126cb58(alStack_168);
  local_140[0] = &DAT_013a97e0;
  FUN_0126cb58(auStack_130);
  local_120[2] = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_120 + 4);
  local_e8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_d8);
  local_c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_b0);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_88);
  return;
}

