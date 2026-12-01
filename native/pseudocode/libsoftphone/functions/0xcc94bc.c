// rea decompile_all
// name: FUN_00cc94bc
// address: 0xcc94bc
// body: available
// range: 0xcc94bc-0xcc9c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cc9610) */

void FUN_00cc94bc(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  char *local_268;
  undefined4 local_260;
  char *local_258;
  undefined4 local_250;
  char *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  char *local_228;
  undefined4 local_220;
  char *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  undefined4 *local_1b8;
  undefined1 auStack_1b0 [16];
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  long local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  int local_e8;
  undefined4 *local_e0;
  int local_d8;
  undefined4 *local_d0;
  int local_c8;
  undefined4 *local_c0;
  int local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  long local_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 *local_80;
  int local_78;
  
  local_90 = *param_2;
  iStack_88 = (int)param_2[1];
  local_a0 = 0;
  uStack_98 = 0;
  local_b0 = &DAT_00273027;
  local_a8 = 2;
  uVar7 = FUN_0121c1f4(&local_a0,&local_90,&local_b0);
  if ((uVar7 & 1) == 0) goto LAB_00cc9674;
  local_100 = &local_f0;
  uStack_108 = CONCAT44(uStack_94,uStack_98);
  local_f0 = 0;
  local_e8 = 0;
  local_f8 = 4;
  local_e0 = (undefined4 *)0x0;
  local_d8 = 0;
  local_d0 = (undefined4 *)0x0;
  local_120 = &DAT_0027a833;
  local_c8 = 0;
  local_c0 = (undefined4 *)0x0;
  local_b8 = 0;
  local_110 = local_a0;
  local_118 = 1;
  iVar6 = FUN_0121c0a4(&local_100,&local_110,&local_120,1);
  bVar3 = false;
  bVar5 = false;
  if (iVar6 < 3) {
LAB_00cc966c:
    if (!bVar3) {
LAB_00cc9670:
      if (!bVar5) {
LAB_00cc9674:
        *param_1 = 0;
        return;
      }
    }
  }
  else {
    if ((local_e8 == 0 || local_d8 == 0) || (local_c8 == 0)) {
LAB_00cc95f4:
      bVar3 = false;
      bVar5 = false;
      if (iVar6 != 3) goto LAB_00cc966c;
      if (local_e8 != 0 && local_d8 != 0) goto LAB_00cc9624;
      bVar5 = false;
      goto LAB_00cc9670;
    }
    lVar11 = 0;
    do {
      if (-lVar11 == (long)local_c8) goto LAB_00cc9614;
      lVar4 = lVar11 + (long)local_c8 + -1;
      lVar11 = lVar11 + -1;
    } while (*(byte *)((long)local_d0 + lVar4) - 0x30 < 10);
    if ((int)lVar11 != 0) goto LAB_00cc95f4;
LAB_00cc9614:
    if (iVar6 == 3) {
      bVar3 = true;
LAB_00cc9624:
      bVar5 = false;
      if (local_c8 != 0) {
        lVar11 = 0;
        do {
          iVar10 = local_c8;
          if (-lVar11 == (long)local_c8) goto LAB_00cc9664;
          lVar4 = lVar11 + (long)local_c8 + -1;
          lVar11 = lVar11 + -1;
        } while (*(byte *)((long)local_d0 + lVar4) - 0x30 < 10);
        iVar10 = local_c8 + (int)lVar11;
LAB_00cc9664:
        bVar5 = iVar10 != local_c8;
      }
      goto LAB_00cc966c;
    }
    bVar5 = false;
    if (local_b8 == 0) goto LAB_00cc9670;
  }
  cVar2 = *(char *)(iStack_88 + local_90 + -3);
  uVar12 = 2;
  if (cVar2 != '#') {
    uVar12 = (uint)(cVar2 != '+');
  }
  iVar10 = iStack_88 + -4;
  if (iStack_88 < 4) {
LAB_00cc96c4:
    iVar10 = iStack_88 + -2;
  }
  else {
    uVar7 = 2;
    do {
      uVar13 = (long)(int)uVar7 - 1;
      if (*(char *)(local_90 + (long)(int)uVar13 + (long)iVar10) !=
          "not honoring the delete - original sender %{} differs from %{}\n"
          [(long)(int)uVar7 + 0x3f]) {
        if (iVar10 == 0) goto LAB_00cc96c4;
        iVar10 = iVar10 + -1;
        uVar13 = 2;
      }
      uVar7 = uVar13 & 0xffffffff;
    } while ((int)uVar13 != 0);
  }
  iStack_88 = iVar10;
  if (bVar5) {
    plVar8 = operator_new(0xf0);
    *(undefined4 *)(plVar8 + 2) = 0;
    *(undefined1 *)((long)plVar8 + 0x4c) = 0;
    plVar8[8] = (long)plVar8 + 0x4c;
    *(undefined4 *)(plVar8 + 3) = 1;
    *(undefined4 *)(plVar8 + 10) = 1;
    *(undefined1 *)((long)plVar8 + 0x14) = 0;
    *plVar8 = (long)&PTR_FUN_013e3ea0;
    plVar8[1] = (long)plVar8 + 0x14;
    *(undefined1 *)((long)plVar8 + 0x8c) = 0;
    plVar8[5] = 0;
    plVar8[4] = 0;
    plVar8[7] = 0;
    plVar8[6] = 0;
    *(undefined4 *)(plVar8 + 9) = 0;
    *(undefined8 *)((long)plVar8 + 0x5c) = 0;
    *(undefined8 *)((long)plVar8 + 0x54) = 0;
    *(undefined8 *)((long)plVar8 + 0x6c) = 0;
    *(undefined8 *)((long)plVar8 + 100) = 0;
    plVar8[0xf] = 0;
    plVar8[0xe] = 0;
    plVar8[0x10] = (long)plVar8 + 0x8c;
    plVar8[0x14] = (long)plVar8 + 0xac;
    plVar8[0x15] = 0;
    *(undefined4 *)(plVar8 + 0x11) = 0;
    plVar8[0x16] = 0;
    plVar8[0x17] = 0;
    plVar8[0x12] = (long)plVar8 + 0x9c;
    plVar8[0x13] = 0;
    *(undefined1 *)((long)plVar8 + 0xec) = 0;
    plVar8[0x1c] = (long)plVar8 + 0xec;
    plVar8[0x18] = (long)plVar8 + 0xcc;
    plVar8[0x19] = 0;
    plVar8[0x1a] = 0;
    plVar8[0x1b] = 0;
    *(undefined4 *)(plVar8 + 0x1d) = 0;
    local_80 = local_d0;
    local_78 = local_c8;
                    /* try { // try from 00cc977c to 00cc9783 has its CatchHandler @ 00cc9ce8 */
    FUN_0121cc9c(plVar8 + 0x10,&local_80);
    if (3 < iStack_88) {
      iVar6 = 0;
      uVar7 = 4;
      do {
        uVar13 = (long)(int)uVar7 - 1;
        if (*(char *)(local_90 + (long)(int)uVar13 + (long)iVar6) !=
            "xsd:string"[(long)(int)uVar7 + 10]) {
          if (iVar6 == iStack_88 + -4) goto LAB_00cc9910;
          iVar6 = iVar6 + 1;
          uVar13 = 4;
        }
        uVar7 = uVar13 & 0xffffffff;
      } while ((int)uVar13 != 0);
      if (iVar6 != iStack_88) {
        local_78 = iStack_88 - (iVar6 + 4);
        local_80 = (undefined4 *)(local_90 + (iVar6 + 4));
                    /* try { // try from 00cc98fc to 00cc9907 has its CatchHandler @ 00cc9cd8 */
        FUN_0121cc9c(plVar8 + 0x1c,&local_80);
        iStack_88 = iVar6 + 2;
      }
    }
  }
  else {
    plVar8 = operator_new(0xa0);
    *(undefined4 *)(plVar8 + 2) = 0;
    *(undefined4 *)(plVar8 + 3) = 1;
    *(undefined4 *)(plVar8 + 10) = 1;
    *(undefined4 *)(plVar8 + 9) = 0;
    *(undefined1 *)((long)plVar8 + 0x14) = 0;
    *(undefined1 *)((long)plVar8 + 0x9c) = 0;
    plVar8[0x12] = (long)plVar8 + 0x9c;
    plVar8[5] = 0;
    plVar8[4] = 0;
    plVar8[7] = 0;
    plVar8[6] = 0;
    *(undefined8 *)((long)plVar8 + 0x5c) = 0;
    *(undefined8 *)((long)plVar8 + 0x54) = 0;
    *(undefined1 *)((long)plVar8 + 0x4c) = 0;
    plVar8[8] = (long)plVar8 + 0x4c;
    *plVar8 = (long)&PTR_LAB_013e3fa8;
    plVar8[1] = (long)plVar8 + 0x14;
    *(undefined8 *)((long)plVar8 + 0x6c) = 0;
    *(undefined8 *)((long)plVar8 + 100) = 0;
    *(undefined1 *)((long)plVar8 + 0x8c) = 0;
    plVar8[0x10] = (long)plVar8 + 0x8c;
    plVar8[0xf] = 0;
    plVar8[0xe] = 0;
    *(undefined4 *)(plVar8 + 0x11) = 0;
    *(undefined4 *)(plVar8 + 0x13) = 0;
    local_80 = local_d0;
    local_78 = local_c8;
                    /* try { // try from 00cc98ac to 00cc98d7 has its CatchHandler @ 00cc9cec */
    FUN_0121cc9c(plVar8 + 0x10,&local_80);
    if (iVar6 == 4) {
      local_80 = local_c0;
      local_78 = local_b8;
      FUN_0121cc9c(plVar8 + 0x12,&local_80);
    }
  }
LAB_00cc9910:
  local_80 = local_e0;
  local_78 = local_d8;
                    /* try { // try from 00cc9920 to 00cc992b has its CatchHandler @ 00cc9cf4 */
  FUN_0121c414(auStack_140,&local_80);
  local_130 = local_124;
  local_128 = 0;
  local_124[0] = 0;
  FUN_0121c688(&local_130,auStack_140);
  FUN_0121cd54(plVar8 + 1,&local_130,0,0x7fffffff);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(auStack_140);
  uStack_148 = CONCAT44(uStack_84,iStack_88);
  plVar1 = plVar8 + 0xe;
  *(uint *)(plVar8 + 3) = uVar12;
  local_150 = local_90;
                    /* try { // try from 00cc9980 to 00cc998b has its CatchHandler @ 00cc9cf0 */
  uVar7 = FUN_00cca4b8(plVar1,&local_150);
  if ((uVar7 & 1) != 0) {
    local_158 = 7;
    local_160 = "To-Path";
                    /* try { // try from 00cc99a8 to 00cc99b3 has its CatchHandler @ 00cc9ce4 */
    uVar7 = FUN_00cca6e4(plVar1,&local_160,plVar8 + 4);
    if ((uVar7 & 1) != 0) {
      local_168 = 9;
      local_170 = "From-Path";
                    /* try { // try from 00cc99d0 to 00cc99db has its CatchHandler @ 00cc9ce0 */
      uVar7 = FUN_00cca6e4(plVar1,&local_170,plVar8 + 6);
      if ((uVar7 & 1) != 0) {
        local_178 = 0xe;
        local_180 = "Success-Report";
                    /* try { // try from 00cc99f8 to 00cc9a03 has its CatchHandler @ 00cc9cdc */
        uVar7 = FUN_00cca81c(plVar1,&local_180,plVar8 + 10);
        if ((uVar7 & 1) != 0) {
          local_188 = 0xe;
          local_190 = "Failure-Report";
                    /* try { // try from 00cc9a20 to 00cc9a2b has its CatchHandler @ 00cc9cd4 */
          uVar7 = FUN_00cca9e4(plVar1,&local_190,(long)plVar8 + 0x54);
          if ((uVar7 & 1) != 0) {
            local_198 = 10;
            local_1a0 = "Byte-Range";
                    /* try { // try from 00cc9a48 to 00cc9a53 has its CatchHandler @ 00cc9cd0 */
            uVar7 = FUN_00ccab1c(plVar1,&local_1a0,plVar8 + 0xb);
            if ((uVar7 & 1) != 0) {
              local_1c0 = 10;
              local_1c8 = "Message-ID";
                    /* try { // try from 00cc9a6c to 00cc9a7b has its CatchHandler @ 00cc9ccc */
              FUN_00a8b678(&local_1b8,plVar1,&local_1c8);
              local_80 = &DAT_002bc31a;
              if (local_1b8 != (undefined4 *)0x0) {
                local_80 = local_1b8;
              }
              local_78 = local_1b8[-1];
                    /* try { // try from 00cc9a9c to 00cc9aa7 has its CatchHandler @ 00cc9c98 */
              FUN_0121c414(auStack_1b0,&local_80);
              local_130 = local_124;
              local_128 = 0;
              local_124[0] = 0;
              FUN_0121c688(&local_130,auStack_1b0);
              FUN_0121cd54(plVar8 + 8,&local_130,0,0x7fffffff);
              FUN_0121c4d4(&local_130);
              FUN_0121c4d4(auStack_1b0);
              if (local_1b8[-1] != 0) {
                iVar6 = FUN_013a0a00(0xffffffff,local_1b8 + -2);
                if (iVar6 == 1) {
                  operator_delete__(local_1b8 + -2);
                }
              }
              local_1d8 = "To-Path";
              local_1d0 = 7;
                    /* try { // try from 00cc9b24 to 00cc9b2f has its CatchHandler @ 00cc9c94 */
              uVar9 = FUN_00ccac54(plVar1,&local_1d8);
              local_1e8 = "From-Path";
              local_1e0 = 9;
                    /* try { // try from 00cc9b3c to 00cc9b43 has its CatchHandler @ 00cc9c90 */
              uVar9 = FUN_00ccac54(uVar9,&local_1e8);
              local_1f8 = "Message-ID";
              local_1f0 = 10;
                    /* try { // try from 00cc9b50 to 00cc9b57 has its CatchHandler @ 00cc9c8c */
              uVar9 = FUN_00ccac54(uVar9,&local_1f8);
              local_208 = "Success-Report";
              local_200 = 0xe;
                    /* try { // try from 00cc9b64 to 00cc9b6b has its CatchHandler @ 00cc9c88 */
              uVar9 = FUN_00ccac54(uVar9,&local_208);
              local_218 = "Failure-Report";
              local_210 = 0xe;
                    /* try { // try from 00cc9b74 to 00cc9b7b has its CatchHandler @ 00cc9c84 */
              uVar9 = FUN_00ccac54(uVar9,&local_218);
              local_228 = "Byte-Range";
              local_220 = 10;
                    /* try { // try from 00cc9b88 to 00cc9b8f has its CatchHandler @ 00cc9c80 */
              FUN_00ccac54(uVar9,&local_228);
                    /* try { // try from 00cc9b98 to 00cc9b9f has its CatchHandler @ 00cc9c7c */
              lVar11 = (**(code **)(*plVar8 + 0x10))(plVar8);
              if ((lVar11 != 0) && (*(int *)(lVar11 + 0xe8) != 0)) {
                local_230 = 0xc;
                local_238 = "Content-Type";
                    /* try { // try from 00cc9bc8 to 00cc9bd3 has its CatchHandler @ 00cc9c78 */
                uVar7 = FUN_00ccad68(plVar1,&local_238,lVar11 + 0x90);
                if ((uVar7 & 1) == 0) goto LAB_00cc9c38;
                local_248 = "Content-Type";
                local_240 = 0xc;
                    /* try { // try from 00cc9be4 to 00cc9bef has its CatchHandler @ 00cc9c74 */
                FUN_00ccac54(plVar1,&local_248);
                local_250 = 0x13;
                local_258 = "Content-Disposition";
                    /* try { // try from 00cc9c08 to 00cc9c13 has its CatchHandler @ 00cc9c70 */
                uVar7 = FUN_00ccaea0(plVar1,&local_258,lVar11 + 0xc0);
                if ((uVar7 & 1) != 0) {
                  local_268 = "Content-Disposition";
                  local_260 = 0x13;
                    /* try { // try from 00cc9c24 to 00cc9c2f has its CatchHandler @ 00cc9c6c */
                  FUN_00ccac54(plVar1,&local_268);
                }
              }
              *param_1 = plVar8;
              return;
            }
          }
        }
      }
    }
  }
LAB_00cc9c38:
  lVar11 = *plVar8;
  *param_1 = 0;
  (**(code **)(lVar11 + 8))(plVar8);
  return;
}

