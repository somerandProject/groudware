// rea decompile_all
// name: FUN_0112f9d4
// address: 0x112f9d4
// body: available
// range: 0x112f9d4-0x11308ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01130840) */
/* WARNING: Removing unreachable block (ram,0x01130848) */
/* WARNING: Removing unreachable block (ram,0x01130854) */

undefined8 FUN_0112f9d4(long param_1,long *param_2,long param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  byte *pbVar3;
  undefined4 *__s1;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  int *piVar14;
  long lVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  long *plVar19;
  uint uVar20;
  undefined4 *puVar21;
  ulong uVar22;
  undefined1 *puVar23;
  ulong uVar24;
  void *pvVar25;
  size_t __n;
  uint uVar26;
  ulong uVar27;
  undefined4 uVar28;
  uint5 uVar29;
  undefined8 in_d3;
  ulong uVar30;
  undefined4 uVar31;
  uint5 uVar32;
  undefined8 in_d4;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  char *local_308;
  undefined4 local_300;
  void *local_2f8;
  char *local_2f0;
  undefined4 local_2e8;
  undefined4 *local_2e0;
  undefined4 local_2d8;
  void *local_2d0;
  long *local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char *local_2a0;
  undefined4 local_298;
  undefined *local_290;
  undefined4 local_288;
  undefined4 *local_280;
  undefined4 local_278;
  char *local_270;
  undefined4 local_268;
  char *local_260;
  undefined4 local_258;
  char *local_250;
  undefined4 local_248;
  undefined4 *local_240;
  undefined4 local_238;
  char *local_230;
  undefined4 local_228;
  undefined *local_220;
  undefined4 local_218;
  char *local_210;
  undefined4 local_208;
  long *local_200;
  long local_1f8;
  code *pcStack_1f0;
  undefined8 local_1e8;
  int local_1e0;
  undefined *local_1d0;
  undefined4 local_1c8;
  undefined4 *local_1c0;
  undefined4 local_1b8;
  undefined4 *local_1b0;
  undefined8 local_1a8;
  int local_1a0;
  short local_19c;
  short local_19a;
  short local_198;
  short local_196;
  short local_194;
  short local_192;
  short local_190;
  short local_18e;
  undefined1 auStack_188 [16];
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  void *local_158;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  if (*(long *)(param_3 + 0x28) == 0) {
    bVar6 = true;
  }
  else {
    bVar6 = *(long *)(param_4 + 0x28) == 0;
  }
  local_e8 = 0x43;
  local_f0 = "sip::layer::transaction::start_client_transaction: Missing callback";
  FUN_0107f7f8(bVar6,&local_f0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp",
               0x15e00000041);
  local_100 = "method";
  local_f8 = 6;
  lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_100);
  piVar14 = *(int **)(lVar9 + 8);
  if ((piVar14[-1] != 6) || (*piVar14 != 0x434e4143 || (short)piVar14[1] != 0x4c45)) {
    FUN_011309d4(&local_1b0,param_1);
    local_108 = 7;
    local_110 = "Headers";
                    /* try { // try from 0112facc to 0112fad3 has its CatchHandler @ 01130940 */
    lVar9 = FUN_0081a9b4(*param_2 + 0x10,&local_110);
    local_120 = "Via-List";
    local_118 = 8;
                    /* try { // try from 0112faec to 0112faf3 has its CatchHandler @ 0113093c */
    lVar9 = FUN_0081a9b4(lVar9 + 0x10,&local_120);
    local_130 = &DAT_00273bb5;
    local_128 = 3;
                    /* try { // try from 0112fb0c to 0112fb13 has its CatchHandler @ 01130938 */
    lVar9 = FUN_0081a9b4(lVar9 + 0x10,&local_130);
    local_140 = "Params";
    local_138 = 6;
                    /* try { // try from 0112fb2c to 0112fb33 has its CatchHandler @ 01130934 */
    lVar9 = FUN_0081a9b4(lVar9 + 0x10,&local_140);
    local_148 = 6;
    local_150 = "branch";
                    /* try { // try from 0112fb48 to 0112fb5b has its CatchHandler @ 01130968 */
    lVar9 = FUN_008ad5b4(lVar9 + 0x20,&local_150);
    uVar10 = FUN_0121b69c(&local_1b0);
    lVar15 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar10;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar25 = (void *)(lVar15 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar7 == 1) {
        operator_delete__(pvVar25);
      }
    }
    FUN_0121c4d4(&local_1b0);
  }
  (**(code **)**(undefined8 **)(param_1 + 0xe8))(*(undefined8 **)(param_1 + 0xe8),*param_2);
  local_168 = "method";
  local_160 = 6;
  lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_168);
  piVar14 = *(int **)(lVar9 + 8);
  local_1b0 = (undefined4 *)&LAB_01131374;
  if ((piVar14[-1] == 6) &&
     (local_1b0 = (undefined4 *)&LAB_01130abc, *piVar14 != 0x49564e49 || (short)piVar14[1] != 0x4554
     )) {
    local_1b0 = (undefined4 *)&LAB_01131374;
  }
  plVar1 = (long *)(param_1 + 0x1b8);
  local_1a8 = 0;
  FUN_0113873c(&local_158,lVar9,&local_1b0,plVar1,*param_2,param_3,param_4,param_1 + 0x348);
  local_178 = "transport";
  local_170 = 9;
                    /* try { // try from 0112fc54 to 0112fc5b has its CatchHandler @ 0113095c */
  lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_178);
  pbVar16 = *(byte **)(lVar9 + 8);
  pbVar3 = (byte *)&DAT_002bc31a;
  if (pbVar16 != (byte *)0x0) {
    pbVar3 = pbVar16;
  }
  if (*(int *)(pbVar16 + -4) == 4) {
    bVar4 = pbVar3[3];
    uVar20 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar20 = (uint)bVar4;
    }
    if (uVar20 == 0x6f) {
      bVar4 = pbVar3[2];
      uVar20 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar20 = (uint)bVar4;
      }
      if (uVar20 == 0x74) {
        bVar4 = pbVar3[1];
        uVar20 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar20 = (uint)bVar4;
        }
        if (uVar20 == 0x75) {
          bVar4 = *pbVar3;
          uVar20 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar20 = (uint)bVar4;
          }
          if (uVar20 == 0x61) {
            *(undefined **)(lVar9 + 8) = &DAT_003217e4;
            iVar7 = FUN_013a0a00(0xffffffff,pbVar16 + -8);
            if (iVar7 == 1) {
              operator_delete__(pbVar16 + -8);
            }
          }
        }
      }
    }
  }
  if (*(int *)(*(long *)(lVar9 + 8) + -4) != 0) goto LAB_011301b0;
  local_1d0 = &DAT_0029e439;
  local_1c8 = 4;
                    /* try { // try from 0112fd4c to 0112fd7b has its CatchHandler @ 0113092c */
  lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_1d0);
  puVar17 = *(undefined4 **)(lVar9 + 8);
  local_1c0 = &DAT_002bc31a;
  if (puVar17 != (undefined4 *)0x0) {
    local_1c0 = puVar17;
  }
  local_1b8 = puVar17[-1];
  FUN_010a4c58(&local_1b0,&local_1c0,0);
  if ((((((local_1a0 == 0) && (local_19c == 0)) && (local_19a == 0)) &&
       ((local_198 == 0 && (local_196 == 0)))) &&
      ((local_194 == 0 && ((local_192 == 0 && (local_190 == 0)))))) && (local_18e == 0)) {
    iVar7 = (int)local_1a8;
    lVar9 = (long)(int)local_1a8;
    if ((int)local_1a8 != 0) {
      lVar15 = lVar9;
      if (2 < (int)local_1a8 - 1U) {
        uVar27 = (ulong)((int)local_1a8 - 1U) + 1;
        uVar22 = uVar27 & 0x1fffffffc;
        lVar15 = lVar9 - uVar22;
        puVar23 = (undefined1 *)((long)local_1b0 + lVar9 + -2);
        uVar24 = uVar22;
        do {
          uVar24 = uVar24 - 4;
          uVar28 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar23[1]);
          uVar29 = CONCAT14(*puVar23,uVar28);
          uVar30 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar29);
          uVar31 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar23[-1]);
          uVar32 = CONCAT14(puVar23[-2],uVar31);
          uVar33 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar32);
          uVar34 = (ulong)uVar29 & 0xff000000ff;
          uVar35 = (ulong)uVar32 & 0xff000000ff;
          in_d3 = NEON_rev64(uVar30 ^ (uVar30 ^ (CONCAT44((int)(uVar30 >> 0x20),uVar28) |
                                                0x2000000020)) &
                                      CONCAT44(-(uint)((int)(uVar34 >> 0x20) - 0x41U < 0x1a),
                                               -(uint)((int)uVar34 - 0x41U < 0x1a)),4);
          in_d4 = NEON_rev64(uVar33 ^ (uVar33 ^ (CONCAT44((int)(uVar33 >> 0x20),uVar31) |
                                                0x2000000020)) &
                                      CONCAT44(-(uint)((int)(uVar35 >> 0x20) - 0x41U < 0x1a),
                                               -(uint)((int)uVar35 - 0x41U < 0x1a)),4);
          *puVar23 = (char)in_d3;
          puVar23[-2] = (char)in_d4;
          puVar23[1] = (char)((ulong)in_d3 >> 0x20);
          puVar23[-1] = (char)((ulong)in_d4 >> 0x20);
          puVar23 = puVar23 + -4;
        } while (uVar24 != 0);
        if (uVar27 == uVar22) goto LAB_0112fefc;
      }
      do {
        bVar5 = *(byte *)((long)local_1b0 + lVar15 + -1);
        lVar9 = lVar15 + -1;
        bVar4 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          bVar4 = bVar5;
        }
        *(byte *)((long)local_1b0 + lVar15 + -1) = bVar4;
        lVar15 = lVar9;
      } while ((int)lVar9 != 0);
    }
LAB_0112fefc:
    uVar20 = *(uint *)(param_1 + 0x330);
    lVar9 = *(long *)(param_1 + 0x328);
    if (uVar20 == 0) {
      uVar27 = 0;
LAB_01130500:
      uVar26 = (uint)uVar27;
      if ((uint)uVar27 == uVar20) goto LAB_0113050c;
    }
    else {
      uVar27 = 0;
      __n = (size_t)(int)local_1a8;
      puVar17 = &DAT_002bc31a;
      if (local_1b0 != (undefined4 *)0x0) {
        puVar17 = local_1b0;
      }
      do {
        puVar18 = *(undefined8 **)(lVar9 + uVar27 * 8);
        puVar21 = (undefined4 *)*puVar18;
        __s1 = &DAT_002bc31a;
        if (puVar21 != (undefined4 *)0x0) {
          __s1 = puVar21;
        }
        if ((*(int *)(puVar18 + 1) == iVar7) &&
           ((iVar7 == 0 || (iVar8 = memcmp(__s1,puVar17,__n), iVar8 == 0)))) goto LAB_01130500;
        uVar27 = uVar27 + 1;
      } while (uVar20 != uVar27);
LAB_0113050c:
      plVar2 = (long *)(param_1 + 0x328);
                    /* try { // try from 01130518 to 0113051f has its CatchHandler @ 01130900 */
      FUN_01138ee8(plVar2,uVar20 + 1);
                    /* try { // try from 01130520 to 01130527 has its CatchHandler @ 011308ec */
      plVar12 = operator_new(0x30);
      plVar12[5] = 0;
      *plVar12 = (long)plVar12 + 0xc;
      plVar12[1] = 0;
      plVar12[2] = 0;
      plVar12[3] = 0;
      *(undefined4 *)(plVar12 + 4) = 0;
      local_a0 = plVar12;
      FUN_0121cd54(plVar12,&local_1b0,0,0x7fffffff);
      local_238 = (undefined4)plVar12[1];
      local_240 = &DAT_002bc31a;
      if ((undefined4 *)*plVar12 != (undefined4 *)0x0) {
        local_240 = (undefined4 *)*plVar12;
      }
                    /* try { // try from 01130570 to 0113058f has its CatchHandler @ 011308e8 */
      FUN_01131898(&local_200,*(undefined8 *)(param_1 + 0x180),&local_240,plVar12,param_1,
                   &LAB_011319a4,0);
      plVar19 = local_200;
      local_200 = (long *)0x0;
      plVar13 = (long *)plVar12[5];
      plVar12[5] = (long)plVar19;
      if ((plVar13 != plVar19) && (plVar13 != (long *)0x0)) {
        (**(code **)(*plVar13 + 8))();
        if (local_200 != (long *)0x0) {
          (**(code **)(*local_200 + 8))();
        }
        plVar19 = (long *)plVar12[5];
      }
      if (plVar19 == (long *)0x0) {
                    /* try { // try from 011306bc to 011306e7 has its CatchHandler @ 011308d4 */
        uVar10 = FUN_0108f990(0);
        FUN_01092b54(&local_200,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp",
                     0x1a900000041,param_1 + 0x188,0,uVar10);
        if (local_200 != (long *)0x0) {
          local_250 = "ali::network::sip::transaction::start_client_transaction";
          local_248 = 0x38;
                    /* try { // try from 0113070c to 01130717 has its CatchHandler @ 011308b0 */
          uVar10 = FUN_008b4804(&local_200,&local_250);
          local_258 = 0x49;
          local_260 = "\nCannot initiate DNS SRV query for \'%{}\'. Using best effort transport(s)."
          ;
                    /* try { // try from 0113072c to 01130737 has its CatchHandler @ 011308ac */
          uVar10 = FUN_00c97b9c(uVar10,&local_260,plVar12);
          local_270 = "method";
          local_268 = 6;
                    /* try { // try from 01130750 to 0113078f has its CatchHandler @ 011308bc */
          lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_270);
          uStack_78 = 6;
          local_80 = "Method";
          local_90 = &DAT_0029b1fb;
          uStack_88 = 3;
          FUN_00a01164(uVar10,&local_80,&local_90,lVar9 + 8);
        }
        FUN_0109275c(&local_200);
        local_288 = 3;
        local_290 = &DAT_0028a69f;
                    /* try { // try from 011307b8 to 011307e7 has its CatchHandler @ 011308d0 */
        lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_290);
        puVar17 = *(undefined4 **)(lVar9 + 8);
        local_280 = &DAT_002bc31a;
        if (puVar17 != (undefined4 *)0x0) {
          local_280 = puVar17;
        }
        local_278 = puVar17[-1];
        FUN_01132678(plVar12,&local_280);
      }
      else {
                    /* try { // try from 011305d4 to 011305ff has its CatchHandler @ 011308f0 */
        uVar10 = FUN_0108f990(0);
        FUN_01092b54(&local_200,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp",
                     0x1b200000041,param_1 + 0x188,0,uVar10);
        if (local_200 != (long *)0x0) {
          local_2a0 = "ali::network::sip::transaction::start_client_transaction";
          local_298 = 0x38;
                    /* try { // try from 01130620 to 0113062b has its CatchHandler @ 011308b8 */
          uVar10 = FUN_008b4804(&local_200,&local_2a0);
          local_2b0 = "\nQuerying DNS NAPTR record for \'%{}\'.";
          local_2a8 = 0x25;
                    /* try { // try from 01130644 to 0113064f has its CatchHandler @ 011308b4 */
          uVar10 = FUN_00c97b9c(uVar10,&local_2b0,plVar12);
          local_2c0 = "method";
          local_2b8 = 6;
                    /* try { // try from 01130668 to 011306a7 has its CatchHandler @ 011308d8 */
          lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_2c0);
          uStack_78 = 6;
          local_80 = "Method";
          local_90 = &DAT_0029b1fb;
          uStack_88 = 3;
          FUN_00a01164(uVar10,&local_80,&local_90,lVar9 + 8);
        }
        FUN_0109275c(&local_200);
      }
      iVar7 = *(int *)(param_1 + 0x330);
      local_a0 = (long *)0x0;
      if (iVar7 == *(int *)(param_1 + 0x334)) {
        local_2c8 = plVar12;
                    /* try { // try from 01130800 to 01130813 has its CatchHandler @ 011308c0 */
        FUN_01139318(plVar2,(long)iVar7,0,plVar12,1);
      }
      else {
        *(long **)(*(long *)(param_1 + 0x328) + (long)iVar7 * 8) = plVar12;
        *(int *)(param_1 + 0x330) = iVar7 + 1;
      }
      local_2c8 = (long *)0xffffffffffffffff;
      lVar9 = *plVar2;
      uVar26 = uVar20;
    }
    lVar9 = *(long *)(lVar9 + (long)(int)uVar26 * 8);
    *(long *)((long)local_158 + 0xd8) = lVar9;
    if (*(long *)(lVar9 + 0x28) == 0) {
                    /* try { // try from 01130894 to 011308a7 has its CatchHandler @ 01130900 */
      FUN_01132b0c(lVar9,(long)local_158 + 0x18);
      FUN_01132b0c(*(undefined8 *)((long)local_158 + 0xd8),*param_2);
    }
  }
  else {
                    /* try { // try from 0112ff24 to 0112ff4f has its CatchHandler @ 01130924 */
    uVar10 = FUN_0108f990(0);
    FUN_01092b54(&local_200,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp",
                 0x18700000041,param_1 + 0x188,0,uVar10);
    plVar2 = local_200;
    if (local_200 != (long *)0x0) {
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 0112ff84 to 01130073 has its CatchHandler @ 0113097c */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      plVar2 = plVar2 + 8;
      local_b0 = local_80;
      FUN_0117db64(plVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x38;
      local_c0 = "ali::network::sip::transaction::start_client_transaction";
      local_d0 = local_90;
      FUN_0117d7a0(plVar2,&local_c0,&local_d0);
      FUN_0117dc58(plVar2,&local_e0);
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = (long *)&DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      plVar2 = local_200 + 8;
      local_b0 = local_80;
      FUN_0117db64(plVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x6b;
      local_c0 = 
      "\nUnspecified transport and host is an IP address.\nSkipping DNS NAPTR query and using default transport UDP."
      ;
      local_d0 = local_90;
      FUN_0117d7a0(plVar2,&local_c0,&local_d0);
      FUN_0117dc58(plVar2,&local_e0);
      local_208 = 6;
      local_210 = "method";
                    /* try { // try from 01130094 to 011300cb has its CatchHandler @ 01130908 */
      lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_210);
      uStack_78 = 6;
      local_90 = &DAT_0029b1fb;
      local_80 = "Method";
      uStack_88 = 3;
      uVar10 = FUN_00a01164(&local_200,&local_80,&local_90,lVar9 + 8);
      local_220 = &DAT_0029e439;
      local_218 = 4;
                    /* try { // try from 011300e4 to 0113011b has its CatchHandler @ 01130904 */
      lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_220);
      uStack_78 = 4;
      local_90 = &DAT_0029b1fb;
      local_80 = "Host";
      uStack_88 = 3;
      FUN_00a01164(uVar10,&local_80,&local_90,lVar9 + 8);
    }
    FUN_0109275c(&local_200);
    local_230 = "transport";
    local_228 = 9;
                    /* try { // try from 01130144 to 0113016b has its CatchHandler @ 01130920 */
    lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_230);
    local_200 = (long *)&DAT_002a81b2;
    local_1f8 = CONCAT44(local_1f8._4_4_,3);
    uVar10 = FUN_0121b4a8(&local_200);
    lVar15 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar10;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar25 = (void *)(lVar15 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar25);
      if (iVar7 == 1) {
        operator_delete__(pvVar25);
      }
    }
  }
  FUN_0121c4d4(auStack_188);
  FUN_0121c4d4(&local_1b0);
LAB_011301b0:
  local_2d0 = local_158;
  iVar7 = *(int *)(param_1 + 0x1b0);
  local_158 = (void *)0x0;
  if (iVar7 == *(int *)(param_1 + 0x1b4)) {
                    /* try { // try from 011301d0 to 011301db has its CatchHandler @ 0113090c */
    FUN_01139918(param_1 + 0x1a8,(long)iVar7,0,local_2d0,1);
  }
  else {
    *(void **)(*(long *)(param_1 + 0x1a8) + (long)iVar7 * 8) = local_2d0;
    *(int *)(param_1 + 0x1b0) = iVar7 + 1;
  }
  local_2d0 = (void *)0xffffffffffffffff;
                    /* try { // try from 011301f8 to 011301fb has its CatchHandler @ 01130954 */
  lVar11 = FUN_01236a90();
  lVar15 = DAT_0149a2c8;
  local_2f0 = "method";
  local_2e8 = 6;
                    /* try { // try from 01130220 to 0113029b has its CatchHandler @ 011309a8 */
  lVar9 = FUN_008ad5b4(*param_2 + 0x20,&local_2f0);
  puVar17 = *(undefined4 **)(lVar9 + 8);
  lVar9 = (lVar11 - lVar15) / 1000000000;
  local_2d8 = puVar17[-1];
  local_2e0 = &DAT_002bc31a;
  if (puVar17 != (undefined4 *)0x0) {
    local_2e0 = puVar17;
  }
  FUN_01108468(param_1 + 0x1c0,
               lVar9 * 1000 + (long)(((int)(lVar11 - lVar15) + (int)lVar9 * -1000000000) / 1000000),
               &local_2e0);
  local_200 = (long *)((ulong)local_200 & 0xffffffffffffff00);
  local_1e8 = 0;
  local_1e0 = *(int *)(param_1 + 0x1b0) + -1;
  local_2f8 = (void *)*param_2;
  pcStack_1f0 = FUN_0112f544;
  *param_2 = 0;
                    /* try { // try from 011302c8 to 011302d3 has its CatchHandler @ 01130944 */
  local_1f8 = param_1;
  FUN_01132dbc(param_1,local_1e0,&local_2f8);
  pvVar25 = local_2f8;
  if (local_2f8 != (void *)0x0) {
    FUN_0122c6f4(local_2f8);
    operator_delete(pvVar25);
  }
  local_2f8 = (void *)0xffffffffffffffff;
  local_200 = (long *)CONCAT71(local_200._1_7_,1);
  *plVar1 = *plVar1 + 1;
                    /* try { // try from 01130308 to 01130333 has its CatchHandler @ 011309a0 */
  uVar10 = FUN_0108f990(0);
  FUN_01092b54(&local_1b0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp",
               0x1dc00000041,param_1 + 0x188,0,uVar10);
  puVar17 = local_1b0;
  if (local_1b0 != (undefined4 *)0x0) {
    local_80 = (char *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 01130368 to 011303cb has its CatchHandler @ 011309b0 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    puVar17 = puVar17 + 0x10;
    local_b0 = local_80;
    FUN_0117db64(puVar17,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x38;
    local_c0 = "ali::network::sip::transaction::start_client_transaction";
    local_d0 = local_90;
    FUN_0117d7a0(puVar17,&local_c0,&local_d0);
    FUN_0117dc58(puVar17,&local_e0);
    local_308 = "method";
    local_300 = 6;
                    /* try { // try from 011303ec to 01130423 has its CatchHandler @ 01130964 */
    lVar9 = FUN_008ad5b4(*(long *)(*(long *)(param_1 + 0x1a8) + (long)*(int *)(param_1 + 0x1b0) * 8
                                  + -8) + 0x38,&local_308);
    uStack_78 = 6;
    local_90 = &DAT_0029b1fb;
    local_80 = "Method";
    uStack_88 = 3;
    uVar10 = FUN_00a01164(&local_1b0,&local_80,&local_90,lVar9 + 8);
    local_80 = "Id";
    uStack_78 = 2;
    local_90 = &DAT_0029b1fb;
    uStack_88 = 3;
                    /* try { // try from 01130454 to 0113045f has its CatchHandler @ 0113091c */
    FUN_009c3f88(uVar10,&local_80,&local_90,
                 *(long *)(*(long *)(param_1 + 0x1a8) + (long)*(int *)(param_1 + 0x1b0) * 8 + -8) +
                 0x10);
  }
  FUN_0109275c(&local_1b0);
  pvVar25 = local_158;
  uVar10 = *(undefined8 *)
            (*(long *)(*(long *)(param_1 + 0x1a8) + (long)*(int *)(param_1 + 0x1b0) * 8 + -8) + 0x10
            );
  if (local_158 != (void *)0x0) {
    FUN_01138dac(local_158);
    operator_delete(pvVar25);
  }
  return uVar10;
}

