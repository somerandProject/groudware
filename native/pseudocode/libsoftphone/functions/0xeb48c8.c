// rea decompile_all
// name: FUN_00eb48c8
// address: 0xeb48c8
// body: available
// range: 0xeb48c8-0xeb553f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb48c8(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char *pcVar20;
  ulong uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint local_2cc;
  long *local_2b0;
  long *local_2a8;
  long *local_2a0;
  long *local_298;
  long *local_290;
  long *local_288;
  undefined8 local_280;
  undefined8 local_278;
  char *local_270;
  undefined4 local_268;
  char *local_260;
  undefined4 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined4 *local_220;
  undefined4 local_218;
  undefined4 *local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined4 *local_1d0;
  undefined4 local_1c8;
  undefined4 *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  long local_110 [2];
  long local_100;
  uint local_f8;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  lVar14 = *(long *)(param_1 + 8);
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x2f500000032,
               lVar14 + 0x80,0,uVar7);
  if (local_110[0] != 0) {
    uStack_80 = *(undefined4 *)(param_2 + 1);
    local_88 = "";
    if ((char *)*param_2 != (char *)0x0) {
      local_88 = (char *)*param_2;
    }
    local_78 = "Session Id";
    uStack_70 = 10;
                    /* try { // try from 00eb4964 to 00eb4a93 has its CatchHandler @ 00eb5774 */
    FUN_009bfeac(local_110,&local_78,&local_88);
    lVar14 = local_110[0];
    local_78 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = "%{}";
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_70 = 0;
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar14 = lVar14 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar14,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x17;
    local_c0 = "Xmpp::Jingle::makeOffer";
    local_d0 = local_88;
    FUN_0117d7a0(lVar14,&local_c0,&local_d0);
    FUN_0117dc58(lVar14,&local_e0);
    lVar14 = local_110[0];
    local_e0 = "%{}";
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar14 = lVar14 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar14,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x21;
    local_c0 = "\nOur updated offer in SDP format:";
    local_d0 = local_88;
    FUN_0117d7a0(lVar14,&local_c0,&local_d0);
    FUN_0117dc58(lVar14,&local_e0);
                    /* try { // try from 00eb4a94 to 00eb4a9f has its CatchHandler @ 00eb56d4 */
    FUN_01211ea4(&local_120,param_3);
    local_e0 = "%{}";
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
                    /* try { // try from 00eb4ac8 to 00eb4b2f has its CatchHandler @ 00eb5740 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar14 = local_110[0] + 0x60;
    local_b0 = local_78;
    FUN_0117db64(lVar14,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_c0 = "";
    if (local_120 != (char *)0x0) {
      local_c0 = local_120;
    }
    local_b8 = local_118;
    local_d0 = local_88;
    FUN_0117d7a0(lVar14,&local_c0,&local_d0);
    FUN_0117dc58(lVar14,&local_e0);
    FUN_0121c4d4(&local_120);
  }
  FUN_0109275c(local_110);
  iVar5 = FUN_00ebe974((long *)(param_1 + 0x60),param_2);
  if (iVar5 == *(int *)(param_1 + 0x68)) {
    lVar14 = 0;
  }
  else {
    lVar14 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar5 * 0x18 + 0x10);
  }
  uStack_70 = 10;
  local_78 = "jin:jingle";
  local_88 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00eb4b98 to 00eb4ba3 has its CatchHandler @ 00eb56ec */
  FUN_0122c578(local_110,&local_88);
  if (*(int *)(local_88 + -4) != 0) {
    pcVar20 = local_88 + -8;
    iVar5 = FUN_013a0a00(0xffffffff,pcVar20);
    if (iVar5 == 1) {
      operator_delete__(pcVar20);
    }
  }
                    /* try { // try from 00eb4be0 to 00eb4bf3 has its CatchHandler @ 00eb56e4 */
  FUN_00eb1ee4(local_110,param_3,lVar14 + 0x10,lVar14 + 0x58,0,*(undefined8 *)(param_1 + 8));
  local_a0 = (char *)0x0;
  local_b0 = (char *)0x0;
  local_c0 = (char *)0x0;
  local_d0 = (char *)0x0;
  if (local_f8 == 0) {
    local_2cc = 0;
  }
  else {
    uVar21 = 0;
    lVar1 = lVar14 + 0x108;
    plVar13 = (long *)(lVar14 + 0x118);
    local_2cc = 0;
    do {
      lVar22 = *(long *)(local_100 + uVar21 * 8);
      lVar12 = lVar22 + 0x20;
      local_130 = &DAT_0028ce4e;
      local_128 = 4;
                    /* try { // try from 00eb4cf0 to 00eb4cfb has its CatchHandler @ 00eb57a4 */
      lVar8 = FUN_008f6710(lVar12,&local_130);
      puVar16 = *(undefined4 **)(lVar8 + 8);
      uVar3 = puVar16[-1];
      puVar2 = &DAT_002bc31a;
      if (puVar16 != (undefined4 *)0x0) {
        puVar2 = puVar16;
      }
      local_138 = 7;
      local_140 = "creator";
                    /* try { // try from 00eb4d24 to 00eb4d2f has its CatchHandler @ 00eb57a0 */
      lVar8 = FUN_008f6710(lVar12,&local_140);
      puVar17 = *(undefined4 **)(lVar8 + 8);
      puVar16 = &DAT_002bc31a;
      if (puVar17 != (undefined4 *)0x0) {
        puVar16 = puVar17;
      }
      uVar4 = puVar17[-1];
                    /* try { // try from 00eb4d50 to 00eb4d5f has its CatchHandler @ 00eb579c */
      local_160 = puVar16;
      local_158 = uVar4;
      local_150 = puVar2;
      local_148 = uVar3;
      iVar5 = FUN_00eb57dc(lVar14 + 0x58,&local_150,&local_160);
                    /* try { // try from 00eb4d70 to 00eb4d87 has its CatchHandler @ 00eb5794 */
      if (((iVar5 == *(int *)(lVar14 + 0x70)) || (uVar9 = FUN_00eb594c(lVar22), (uVar9 & 1) == 0))
         || (uVar9 = FUN_00eb594c(*(undefined8 *)(*(long *)(lVar14 + 0x68) + (long)iVar5 * 8)),
            (uVar9 & 1) == 0)) {
                    /* try { // try from 00eb4e3c to 00eb4e53 has its CatchHandler @ 00eb5790 */
        if ((iVar5 == *(int *)(lVar14 + 0x70)) ||
           ((uVar9 = FUN_00eb594c(lVar22), (uVar9 & 1) == 0 &&
            (uVar9 = FUN_00eb594c(*(undefined8 *)(*(long *)(lVar14 + 0x68) + (long)iVar5 * 8)),
            (uVar9 & 1) != 0)))) {
          pcVar20 = local_a0;
          if (local_a0 == (char *)0x0) {
            local_78 = "content-add";
            uStack_70 = 0xb;
                    /* try { // try from 00eb4db4 to 00eb4dbf has its CatchHandler @ 00eb5770 */
            FUN_0121c414(&local_88,&local_78);
                    /* try { // try from 00eb4dc0 to 00eb4dcf has its CatchHandler @ 00eb5760 */
            FUN_00eb1b10(&local_e0,lVar14,&local_88);
            pcVar20 = local_e0;
            local_e0 = (char *)0xffffffffffffffff;
            local_a0 = pcVar20;
            FUN_0121c4d4(&local_88);
          }
                    /* try { // try from 00eb4dec to 00eb4df3 has its CatchHandler @ 00eb5798 */
          FUN_0122b374(pcVar20 + 0x10,lVar22);
                    /* try { // try from 00eb4e04 to 00eb4e2f has its CatchHandler @ 00eb57a8 */
          local_180 = puVar16;
          local_178 = uVar4;
          local_170 = puVar2;
          local_168 = uVar3;
          iVar5 = FUN_00eb57dc(lVar1,&local_170,&local_180);
          if (iVar5 == *(int *)(lVar14 + 0x120)) {
            FUN_0122b374(plVar13,lVar22);
          }
          else {
                    /* try { // try from 00eb4c28 to 00eb4cbf has its CatchHandler @ 00eb57a8 */
            FUN_0122c3d4(&local_1b0,lVar22);
            puVar15 = *(undefined8 **)(*plVar13 + (long)iVar5 * 8);
            uVar7 = *puVar15;
            uVar25 = puVar15[1];
            *puVar15 = local_1b0;
            uVar18 = puVar15[2];
            uVar23 = puVar15[3];
            puVar15[1] = local_1a8;
            uVar19 = puVar15[4];
            puVar15[2] = local_1a0;
            *(undefined4 *)(puVar15 + 3) = (undefined4)local_198;
            *(undefined4 *)((long)puVar15 + 0x1c) = local_198._4_4_;
            uVar24 = puVar15[5];
            puVar15[4] = local_190;
            *(undefined4 *)(puVar15 + 5) = (undefined4)local_188;
            *(undefined4 *)((long)puVar15 + 0x2c) = local_188._4_4_;
            local_1b0 = uVar7;
            local_1a8 = uVar25;
            local_1a0 = uVar18;
            local_198 = uVar23;
            local_190 = uVar19;
            local_188 = uVar24;
            FUN_0122c6f4(&local_1b0);
          }
          FUN_00eb5a28(*(undefined8 *)(*plVar13 + (long)iVar5 * 8));
        }
        else {
                    /* try { // try from 00eb4e64 to 00eb4e7b has its CatchHandler @ 00eb5798 */
          if ((iVar5 == *(int *)(lVar14 + 0x70)) ||
             ((uVar9 = FUN_00eb594c(lVar22), (uVar9 & 1) == 0 ||
              (uVar9 = FUN_00eb594c(*(undefined8 *)(*(long *)(lVar14 + 0x68) + (long)iVar5 * 8)),
              (uVar9 & 1) != 0)))) {
            lVar8 = *(long *)(*(long *)(lVar14 + 0x68) + (long)iVar5 * 8);
                    /* try { // try from 00eb4e88 to 00eb4e93 has its CatchHandler @ 00eb578c */
            uVar9 = FUN_00eb5f64(lVar22,lVar8);
            if ((uVar9 & 1) == 0) {
              local_258 = 7;
              local_260 = "senders";
                    /* try { // try from 00eb4fb8 to 00eb4fc3 has its CatchHandler @ 00eb5754 */
              lVar10 = FUN_008f6710(lVar12,&local_260);
              local_270 = "senders";
              local_268 = 7;
                    /* try { // try from 00eb4fd8 to 00eb4fdf has its CatchHandler @ 00eb5750 */
              lVar11 = FUN_008f6710(lVar8 + 0x20,&local_270);
              puVar16 = *(undefined4 **)(lVar10 + 8);
              puVar17 = *(undefined4 **)(lVar11 + 8);
              iVar5 = puVar16[-1];
              puVar2 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                puVar2 = puVar16;
              }
              puVar16 = &DAT_002bc31a;
              if (puVar17 != (undefined4 *)0x0) {
                puVar16 = puVar17;
              }
              if ((iVar5 != puVar17[-1]) ||
                 ((iVar5 != 0 && (iVar5 = memcmp(puVar2,puVar16,(long)iVar5), iVar5 != 0)))) {
                pcVar20 = local_b0;
                if (local_b0 == (char *)0x0) {
                  local_78 = "content-modify";
                  uStack_70 = 0xe;
                    /* try { // try from 00eb5038 to 00eb5043 has its CatchHandler @ 00eb56dc */
                  FUN_0121c414(&local_88,&local_78);
                    /* try { // try from 00eb5044 to 00eb5053 has its CatchHandler @ 00eb56d8 */
                  FUN_00eb1b10(&local_e0,lVar14,&local_88);
                  pcVar20 = local_e0;
                  local_e0 = (char *)0xffffffffffffffff;
                  local_b0 = pcVar20;
                  FUN_0121c4d4(&local_88);
                }
                    /* try { // try from 00eb506c to 00eb5077 has its CatchHandler @ 00eb578c */
                FUN_00957508(&local_280,lVar12);
                    /* try { // try from 00eb507c to 00eb5083 has its CatchHandler @ 00eb5730 */
                lVar12 = FUN_0122aefc(pcVar20 + 0x10,lVar22);
                uVar7 = *(undefined8 *)(lVar12 + 0x20);
                uVar25 = *(undefined8 *)(lVar12 + 0x28);
                *(undefined8 *)(lVar12 + 0x20) = local_280;
                *(undefined8 *)(lVar12 + 0x28) = local_278;
                local_280 = uVar7;
                local_278 = uVar25;
                FUN_00805638(&local_280);
              }
              if ((local_2cc & 1) == 0) {
                    /* try { // try from 00eb50c0 to 00eb50cf has its CatchHandler @ 00eb578c */
                local_2cc = FUN_00eb6018(lVar22,lVar8);
              }
              else {
                local_2cc = 1;
              }
            }
            else {
              pcVar20 = local_d0;
              if (local_d0 == (char *)0x0) {
                local_78 = "content-replace";
                uStack_70 = 0xf;
                    /* try { // try from 00eb4eb4 to 00eb4ebf has its CatchHandler @ 00eb5728 */
                FUN_0121c414(&local_88,&local_78);
                    /* try { // try from 00eb4ec0 to 00eb4ecf has its CatchHandler @ 00eb5724 */
                FUN_00eb1b10(&local_e0,lVar14,&local_88);
                pcVar20 = local_e0;
                local_e0 = (char *)0xffffffffffffffff;
                local_d0 = pcVar20;
                FUN_0121c4d4(&local_88);
              }
                    /* try { // try from 00eb4eec to 00eb4ef3 has its CatchHandler @ 00eb578c */
              FUN_0122b374(pcVar20 + 0x10,lVar22);
                    /* try { // try from 00eb4f04 to 00eb4f13 has its CatchHandler @ 00eb5758 */
              local_220 = puVar16;
              local_218 = uVar4;
              local_210 = puVar2;
              local_208 = uVar3;
              iVar5 = FUN_00eb57dc(lVar1,&local_210,&local_220);
              puVar15 = *(undefined8 **)(*(long *)(lVar14 + 0x118) + (long)iVar5 * 8);
                    /* try { // try from 00eb4f1c to 00eb4f9f has its CatchHandler @ 00eb5788 */
              FUN_0122c3d4(&local_250,lVar22);
              uVar7 = *puVar15;
              uVar25 = puVar15[1];
              *puVar15 = local_250;
              uVar18 = puVar15[2];
              uVar23 = puVar15[3];
              uVar19 = puVar15[4];
              puVar15[1] = local_248;
              puVar15[2] = local_240;
              *(undefined4 *)(puVar15 + 3) = (undefined4)local_238;
              *(undefined4 *)((long)puVar15 + 0x1c) = local_238._4_4_;
              uVar24 = puVar15[5];
              puVar15[4] = local_230;
              *(undefined4 *)(puVar15 + 5) = (undefined4)local_228;
              *(undefined4 *)((long)puVar15 + 0x2c) = local_228._4_4_;
              local_250 = uVar7;
              local_248 = uVar25;
              local_240 = uVar18;
              local_238 = uVar23;
              local_230 = uVar19;
              local_228 = uVar24;
              FUN_0122c6f4(&local_250);
              FUN_00eb5a28(puVar15);
            }
          }
          else {
            pcVar20 = local_c0;
            if (local_c0 == (char *)0x0) {
              local_78 = "content-remove";
              uStack_70 = 0xe;
                    /* try { // try from 00eb50f0 to 00eb50fb has its CatchHandler @ 00eb5544 */
              FUN_0121c414(&local_88,&local_78);
                    /* try { // try from 00eb50fc to 00eb510b has its CatchHandler @ 00eb5540 */
              FUN_00eb1b10(&local_e0,lVar14,&local_88);
              pcVar20 = local_e0;
              local_e0 = (char *)0xffffffffffffffff;
              local_c0 = pcVar20;
              FUN_0121c4d4(&local_88);
            }
                    /* try { // try from 00eb5128 to 00eb512f has its CatchHandler @ 00eb5798 */
            FUN_0122b374(pcVar20 + 0x10,lVar22);
                    /* try { // try from 00eb5140 to 00eb514f has its CatchHandler @ 00eb56e0 */
            local_1d0 = puVar16;
            local_1c8 = uVar4;
            local_1c0 = puVar2;
            local_1b8 = uVar3;
            iVar5 = FUN_00eb57dc(lVar1,&local_1c0,&local_1d0);
            puVar15 = *(undefined8 **)(*(long *)(lVar14 + 0x118) + (long)iVar5 * 8);
                    /* try { // try from 00eb5158 to 00eb51db has its CatchHandler @ 00eb572c */
            FUN_0122c3d4(&local_200,lVar22);
            uVar7 = *puVar15;
            uVar25 = puVar15[1];
            *puVar15 = local_200;
            uVar18 = puVar15[2];
            uVar23 = puVar15[3];
            uVar19 = puVar15[4];
            puVar15[1] = local_1f8;
            puVar15[2] = local_1f0;
            *(undefined4 *)(puVar15 + 3) = (undefined4)local_1e8;
            *(undefined4 *)((long)puVar15 + 0x1c) = local_1e8._4_4_;
            uVar24 = puVar15[5];
            puVar15[4] = local_1e0;
            *(undefined4 *)(puVar15 + 5) = (undefined4)local_1d8;
            *(undefined4 *)((long)puVar15 + 0x2c) = local_1d8._4_4_;
            local_200 = uVar7;
            local_1f8 = uVar25;
            local_1f0 = uVar18;
            local_1e8 = uVar23;
            local_1e0 = uVar19;
            local_1d8 = uVar24;
            FUN_0122c6f4(&local_200);
            FUN_00eb5a28(puVar15);
          }
        }
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 != local_f8);
  }
                    /* try { // try from 00eb51e8 to 00eb520f has its CatchHandler @ 00eb575c */
  FUN_00eb2900(lVar14 + 0x88,local_110);
  FUN_00eb3718(lVar14 + 0x88);
  pcVar20 = local_a0;
  if (local_a0 != (char *)0x0) {
    uVar6 = FUN_00eb2d1c(local_a0);
    uVar7 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb521c to 00eb5223 has its CatchHandler @ 00eb56d0 */
    plVar13 = operator_new(0x38);
    local_a0 = (char *)0x0;
                    /* try { // try from 00eb522c to 00eb5233 has its CatchHandler @ 00eb56b0 */
    FUN_00eafa28(plVar13,0);
    *plVar13 = (long)&PTR_FUN_013ea008;
                    /* try { // try from 00eb5244 to 00eb5253 has its CatchHandler @ 00eb5690 */
    FUN_0121c350(plVar13 + 4,lVar14,0,0x7fffffff);
    plVar13[6] = (long)pcVar20;
                    /* try { // try from 00eb525c to 00eb5267 has its CatchHandler @ 00eb5668 */
    local_288 = plVar13;
    FUN_00e983e0(uVar7,&local_288);
    local_2cc = uVar6 | local_2cc;
    if (local_288 != (long *)0x0) {
      (**(code **)(*local_288 + 8))();
    }
    local_288 = (long *)0xffffffffffffffff;
    *(int *)(lVar14 + 0x168) = *(int *)(lVar14 + 0x168) + 1;
  }
  pcVar20 = local_c0;
  if (local_c0 != (char *)0x0) {
    uVar7 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb52a4 to 00eb52ab has its CatchHandler @ 00eb5664 */
    plVar13 = operator_new(0x38);
    local_c0 = (char *)0x0;
                    /* try { // try from 00eb52b4 to 00eb52bb has its CatchHandler @ 00eb5660 */
    FUN_00eafa28(plVar13,0);
    *plVar13 = (long)&PTR_FUN_013ea098;
                    /* try { // try from 00eb52cc to 00eb52db has its CatchHandler @ 00eb565c */
    FUN_0121c350(plVar13 + 4,lVar14,0,0x7fffffff);
    plVar13[6] = (long)pcVar20;
                    /* try { // try from 00eb52e4 to 00eb52ef has its CatchHandler @ 00eb5634 */
    local_290 = plVar13;
    FUN_00e983e0(uVar7,&local_290);
    if (local_290 != (long *)0x0) {
      (**(code **)(*local_290 + 8))();
    }
    local_290 = (long *)0xffffffffffffffff;
    *(int *)(lVar14 + 0x168) = *(int *)(lVar14 + 0x168) + 1;
  }
  pcVar20 = local_d0;
  if (local_d0 != (char *)0x0) {
                    /* try { // try from 00eb5320 to 00eb5327 has its CatchHandler @ 00eb575c */
    uVar6 = FUN_00eb2d1c(local_d0);
    uVar7 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb5334 to 00eb533b has its CatchHandler @ 00eb5630 */
    plVar13 = operator_new(0x38);
    local_d0 = (char *)0x0;
                    /* try { // try from 00eb5344 to 00eb534b has its CatchHandler @ 00eb562c */
    FUN_00eafa28(plVar13,0);
    *plVar13 = (long)&PTR_FUN_013ea0c8;
                    /* try { // try from 00eb535c to 00eb536b has its CatchHandler @ 00eb5628 */
    FUN_0121c350(plVar13 + 4,lVar14,0,0x7fffffff);
    plVar13[6] = (long)pcVar20;
                    /* try { // try from 00eb5374 to 00eb537f has its CatchHandler @ 00eb5600 */
    local_298 = plVar13;
    FUN_00e983e0(uVar7,&local_298);
    local_2cc = uVar6 | local_2cc;
    if (local_298 != (long *)0x0) {
      (**(code **)(*local_298 + 8))();
    }
    local_298 = (long *)0xffffffffffffffff;
    *(int *)(lVar14 + 0x168) = *(int *)(lVar14 + 0x168) + 1;
  }
  pcVar20 = local_b0;
  if (local_b0 != (char *)0x0) {
    uVar7 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb53bc to 00eb53c3 has its CatchHandler @ 00eb55fc */
    plVar13 = operator_new(0x38);
    local_b0 = (char *)0x0;
                    /* try { // try from 00eb53cc to 00eb53d3 has its CatchHandler @ 00eb55f8 */
    FUN_00eafa28(plVar13,0);
    *plVar13 = (long)&PTR_FUN_013ea038;
                    /* try { // try from 00eb53e4 to 00eb53f3 has its CatchHandler @ 00eb55f4 */
    FUN_0121c350(plVar13 + 4,lVar14,0,0x7fffffff);
    plVar13[6] = (long)pcVar20;
                    /* try { // try from 00eb53fc to 00eb5407 has its CatchHandler @ 00eb55cc */
    local_2a0 = plVar13;
    FUN_00e983e0(uVar7,&local_2a0);
    if (local_2a0 != (long *)0x0) {
      (**(code **)(*local_2a0 + 8))();
    }
    local_2a0 = (long *)0xffffffffffffffff;
    *(int *)(lVar14 + 0x168) = *(int *)(lVar14 + 0x168) + 1;
  }
  if ((local_2cc & 1) == 0) {
    iVar5 = *(int *)(lVar14 + 0x168);
  }
  else {
    uVar7 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00eb543c to 00eb5443 has its CatchHandler @ 00eb55c8 */
    plVar13 = operator_new(0x30);
                    /* try { // try from 00eb5448 to 00eb544f has its CatchHandler @ 00eb55b8 */
    FUN_00eafa28(plVar13,0);
    *plVar13 = (long)&PTR_FUN_013e9fa8;
                    /* try { // try from 00eb5460 to 00eb546f has its CatchHandler @ 00eb5598 */
    FUN_0121c350(plVar13 + 4,lVar14,0,0x7fffffff);
                    /* try { // try from 00eb5474 to 00eb547f has its CatchHandler @ 00eb5570 */
    local_2a8 = plVar13;
    FUN_00e983e0(uVar7,&local_2a8);
    if (local_2a8 != (long *)0x0) {
      (**(code **)(*local_2a8 + 8))();
    }
    iVar5 = *(int *)(lVar14 + 0x168) + 1;
    local_2a8 = (long *)0xffffffffffffffff;
    *(int *)(lVar14 + 0x168) = iVar5;
  }
  *(undefined4 *)(lVar14 + 0x20) = 3;
  if (iVar5 == 0) {
    *(undefined4 *)(lVar14 + 0x168) = 1;
                    /* try { // try from 00eb54c4 to 00eb54ef has its CatchHandler @ 00eb575c */
    FUN_00eb622c(&local_2b0,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x3f100000032,
                 param_1,&LAB_00eb6378,0,lVar14);
                    /* try { // try from 00eb54f4 to 00eb54fb has its CatchHandler @ 00eb5548 */
    FUN_0109ecb0(lVar14 + 0x170,&local_2b0);
    if (local_2b0 != (long *)0x0) {
      (**(code **)(*local_2b0 + 8))();
    }
    local_2b0 = (long *)0xffffffffffffffff;
  }
  FUN_0122c6f4(local_110);
  return;
}

