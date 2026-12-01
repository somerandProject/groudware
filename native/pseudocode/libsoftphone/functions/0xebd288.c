// rea decompile_all
// name: FUN_00ebd288
// address: 0xebd288
// body: available
// range: 0xebd288-0xebe7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebd288(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  void *local_230;
  long *local_228;
  long *local_220;
  long local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  void *local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  long *local_1b0;
  void *local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  long *local_170;
  char *local_168;
  undefined4 local_160;
  void *local_158 [6];
  void *local_128;
  char *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar4 = *(int *)(param_2 + 0x24);
  puVar1 = param_2 + 0x21;
  if (iVar4 != 0) {
    lVar9 = (long)iVar4 * 8;
    do {
      lVar9 = lVar9 + -8;
      plVar10 = (long *)**(long **)(param_2[0x23] + lVar9);
      if (((*(int *)((long)plVar10 + -4) == 0xb) &&
          (*plVar10 == 0x746e6f633a6e696a && *(long *)((long)plVar10 + 3) == 0x746e65746e6f633a)) &&
         (uVar5 = FUN_00eb594c(), (uVar5 & 1) != 0)) {
        local_100 = &DAT_0028ce4e;
        local_f8 = 4;
        lVar6 = FUN_008ad5b4(*(long *)(param_2[0x23] + lVar9) + 0x20,&local_100);
        puVar11 = *(undefined4 **)(lVar6 + 8);
        local_e8 = puVar11[-1];
        local_f0 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          local_f0 = puVar11;
        }
        local_120 = "creator";
        local_118 = 7;
        lVar6 = FUN_008ad5b4(*(long *)(param_2[0x23] + lVar9) + 0x20,&local_120);
        puVar11 = *(undefined4 **)(lVar6 + 8);
        local_110 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          local_110 = puVar11;
        }
        local_108 = puVar11[-1];
        iVar3 = FUN_00eb57dc(param_2 + 0x27,&local_f0,&local_110);
        if (iVar3 != *(int *)(param_2 + 0x2a)) {
          FUN_0122b888(&local_128,param_2 + 0x29,iVar3);
          pvVar2 = local_128;
          if (local_128 != (void *)0x0) {
            FUN_0122c6f4(local_128);
            operator_delete(pvVar2);
          }
          local_128 = (void *)0xffffffffffffffff;
        }
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_00eb2900(puVar1,param_2 + 0x27);
  lVar9 = *(long *)(param_1 + 8);
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x91c00000032,
               lVar9 + 0x80,0,uVar7);
  if (local_158[0] != (void *)0x0) {
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_88 = (undefined4 *)*param_2;
    }
    uStack_80 = *(undefined4 *)(param_2 + 1);
    local_78 = "Session Id";
    uStack_70 = 10;
                    /* try { // try from 00ebd494 to 00ebd537 has its CatchHandler @ 00ebe960 */
    FUN_009bfeac(local_158,&local_78,&local_88);
    pvVar2 = local_158[0];
    local_78 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = "%{}";
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_70 = 0;
    local_88 = (undefined4 *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar9 = (long)pvVar2 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar9,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x20;
    local_c0 = "Xmpp::Jingle::theirJingleChanged";
    local_d0 = local_88;
    FUN_0117d7a0(lVar9,&local_c0,&local_d0);
    FUN_0117dc58(lVar9,&local_e0);
    pvVar2 = local_158[0];
    if (*(int *)(param_2 + 4) == 0) {
      uVar13 = 0xd;
      pcVar14 = "updated offer";
    }
    else if (*(int *)(param_2 + 4) == 2) {
      uVar13 = 5;
      pcVar14 = "offer";
    }
    else {
      uVar13 = 6;
      pcVar14 = "answer";
    }
    local_78 = (char *)0x0;
    uStack_d8 = 0xb;
    local_e0 = "\nTheir %{}:";
    uStack_98 = CONCAT44(uStack_d4,0xb);
    uStack_70 = 0;
    local_88 = (undefined4 *)0x0;
    uStack_80 = 0;
    local_a0 = "\nTheir %{}:";
                    /* try { // try from 00ebd5a4 to 00ebd5fb has its CatchHandler @ 00ebe95c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar9 = (long)pvVar2 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar9,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_d0 = local_88;
    local_c0 = pcVar14;
    local_b8 = uVar13;
    FUN_0117d7a0(lVar9,&local_c0,&local_d0);
    FUN_0117dc58(lVar9,&local_e0);
                    /* try { // try from 00ebd5fc to 00ebd60f has its CatchHandler @ 00ebe920 */
    FUN_0122cb4c(&local_168,puVar1,2,0);
    pvVar2 = local_158[0];
    local_e0 = "%{}";
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined4 *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
                    /* try { // try from 00ebd638 to 00ebd6a7 has its CatchHandler @ 00ebe94c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar9 = (long)pvVar2 + 0x60;
    local_b0 = local_78;
    FUN_0117db64(lVar9,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_c0 = "";
    if (local_168 != (char *)0x0) {
      local_c0 = local_168;
    }
    local_b8 = local_160;
    local_d0 = local_88;
    FUN_0117d7a0(lVar9,&local_c0,&local_d0);
    FUN_0117dc58(lVar9,&local_e0);
    FUN_0121c4d4(&local_168);
  }
  FUN_0109275c(local_158);
  plVar10 = operator_new(0x140);
  iVar4 = *(int *)(param_2 + 4);
  plVar10[1] = 0;
  *plVar10 = 0;
  plVar10[3] = 0;
  plVar10[2] = 0;
  *plVar10 = (long)plVar10 + 0xc;
  plVar10[2] = (long)plVar10 + 0x1c;
  plVar10[5] = 0;
  plVar10[4] = 0;
  plVar10[7] = 0;
  plVar10[6] = 0;
  plVar10[4] = (long)plVar10 + 0x2c;
  plVar10[6] = (long)plVar10 + 0x3c;
  plVar10[9] = 0;
  plVar10[8] = 0;
  plVar10[0xb] = 0;
  plVar10[10] = 0;
  plVar10[8] = (long)plVar10 + 0x4c;
  plVar10[10] = (long)plVar10 + 0x5c;
  plVar10[0xd] = 0;
  plVar10[0xc] = 0;
  plVar10[0xf] = 0;
  plVar10[0xe] = 0;
  plVar10[0xc] = (long)plVar10 + 0x6c;
  plVar10[0xe] = (long)plVar10 + 0x7c;
  plVar10[0x11] = 0;
  plVar10[0x10] = 0;
  plVar10[0x13] = 0;
  plVar10[0x12] = 0;
  plVar10[0x13] = 0;
  plVar10[0x12] = 0;
  plVar10[0x15] = 0;
  plVar10[0x14] = 0;
  plVar10[0x13] = (long)plVar10 + 0xa4;
  plVar10[0x14] = 0;
  plVar10[0x15] = (long)plVar10 + 0xb4;
  plVar10[0x19] = 0;
  plVar10[0x18] = 0;
  plVar10[0x1b] = 0;
  plVar10[0x1a] = 0;
  plVar10[0x1a] = (long)plVar10 + 0xdc;
  plVar10[0x1d] = 0;
  plVar10[0x1c] = 0;
  plVar10[0x1f] = 0;
  plVar10[0x1e] = 0;
  plVar10[0x1c] = (long)plVar10 + 0xec;
  plVar10[0x17] = 0;
  plVar10[0x16] = 0;
  plVar10[0x21] = 0;
  plVar10[0x20] = 0;
  plVar10[0x23] = 0;
  plVar10[0x22] = 0;
  plVar10[0x11] = 0;
  plVar10[0x10] = 0;
  plVar10[0x17] = 0;
  plVar10[0x18] = 0;
  *(undefined1 *)(plVar10 + 0x19) = 0;
  plVar10[0x1e] = 0;
  plVar10[0x1f] = 0;
  *(undefined4 *)(plVar10 + 0x20) = 0;
  *(undefined4 *)(plVar10 + 0x23) = 0;
  plVar10[0x21] = 0;
  plVar10[0x22] = 0;
  plVar10[0x25] = 0;
  plVar10[0x24] = 0;
  plVar10[0x27] = 0;
  plVar10[0x26] = 0;
  local_170 = plVar10;
  if (iVar4 == 2) {
                    /* try { // try from 00ebd7b0 to 00ebd7bb has its CatchHandler @ 00ebe8f4 */
    uVar5 = FUN_00ebec50(plVar10,puVar1);
    if ((uVar5 & 1) == 0) {
      lVar9 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebe530 to 00ebe55b has its CatchHandler @ 00ebe8e8 */
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x9b000000032,
                   lVar9 + 0x80,0,uVar7);
      if (local_158[0] != (void *)0x0) {
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*param_2;
        }
        uStack_80 = *(undefined4 *)(param_2 + 1);
        local_78 = "Session Id";
        uStack_70 = 10;
                    /* try { // try from 00ebe598 to 00ebe6c7 has its CatchHandler @ 00ebe924 */
        FUN_009bfeac(local_158,&local_78,&local_88);
        pvVar2 = local_158[0];
        local_78 = (char *)0x0;
        uStack_d8 = 3;
        local_e0 = "%{}";
        uStack_98 = CONCAT44(uStack_d4,3);
        uStack_70 = 0;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar9 = (long)pvVar2 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar9,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x20;
        local_c0 = "Xmpp::Jingle::theirJingleChanged";
        local_d0 = local_88;
        FUN_0117d7a0(lVar9,&local_c0,&local_d0);
        FUN_0117dc58(lVar9,&local_e0);
        pvVar2 = local_158[0];
        local_e0 = "%{}";
        local_78 = (char *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98._0_4_ = 3;
        uStack_98._4_4_ = uStack_d4;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar9 = (long)pvVar2 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar9,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x22;
        local_c0 = "\nRejecting their session-initiate.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar9,&local_c0,&local_d0);
        FUN_0117dc58(lVar9,&local_e0);
        local_88 = (undefined4 *)&DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x2a);
        local_a0 = "Could not understand their jingle content.";
        local_78 = "Reason";
        uStack_80 = 3;
        uStack_70 = 6;
                    /* try { // try from 00ebe6fc to 00ebe70f has its CatchHandler @ 00ebe844 */
        FUN_008e22fc(local_158,&local_78,&local_88,&local_a0);
      }
      FUN_0109275c(local_158);
                    /* try { // try from 00ebe718 to 00ebe71f has its CatchHandler @ 00ebe8b0 */
      plVar8 = operator_new(0x38);
                    /* try { // try from 00ebe724 to 00ebe72b has its CatchHandler @ 00ebe8a0 */
      FUN_00eafa28(plVar8,0);
      *plVar8 = (long)&PTR_FUN_013e9f78;
                    /* try { // try from 00ebe73c to 00ebe74b has its CatchHandler @ 00ebe880 */
      FUN_0121c350(plVar8 + 4,param_2,0,0x7fffffff);
      *(undefined4 *)(plVar8 + 6) = 6;
                    /* try { // try from 00ebe75c to 00ebe763 has its CatchHandler @ 00ebe858 */
      local_228 = plVar8;
      FUN_00ebc4a0(param_1 + 0x70,&local_228);
      if (local_228 != (long *)0x0) {
        (**(code **)(*local_228 + 8))();
      }
      local_228 = (long *)0xffffffffffffffff;
    }
    else {
      lVar9 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebd7c4 to 00ebd7ef has its CatchHandler @ 00ebe8f0 */
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x9be00000032,
                   lVar9 + 0x80,0,uVar7);
      if (local_158[0] != (void *)0x0) {
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*param_2;
        }
        uStack_80 = *(undefined4 *)(param_2 + 1);
        local_78 = "Session Id";
        uStack_70 = 10;
                    /* try { // try from 00ebd82c to 00ebd95b has its CatchHandler @ 00ebe928 */
        FUN_009bfeac(local_158,&local_78,&local_88);
        pvVar2 = local_158[0];
        local_78 = (char *)0x0;
        uStack_d8 = 3;
        local_e0 = "%{}";
        uStack_98 = CONCAT44(uStack_d4,3);
        uStack_70 = 0;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar9 = (long)pvVar2 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar9,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x20;
        local_c0 = "Xmpp::Jingle::theirJingleChanged";
        local_d0 = local_88;
        FUN_0117d7a0(lVar9,&local_c0,&local_d0);
        FUN_0117dc58(lVar9,&local_e0);
        pvVar2 = local_158[0];
        local_e0 = "%{}";
        local_78 = (char *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar9 = (long)pvVar2 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar9,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x1b;
        local_c0 = "\nTheir offer in SDP format:";
        local_d0 = local_88;
        FUN_0117d7a0(lVar9,&local_c0,&local_d0);
        FUN_0117dc58(lVar9,&local_e0);
                    /* try { // try from 00ebd95c to 00ebd967 has its CatchHandler @ 00ebe84c */
        FUN_01211ea4(&local_168,plVar10);
        local_e0 = "%{}";
        local_78 = (char *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
                    /* try { // try from 00ebd990 to 00ebd9ff has its CatchHandler @ 00ebe904 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar9 = (long)local_158[0] + 0x60;
        local_b0 = local_78;
        FUN_0117db64(lVar9,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (local_168 != (char *)0x0) {
          local_c0 = local_168;
        }
        local_b8 = local_160;
        local_d0 = local_88;
        FUN_0117d7a0(lVar9,&local_c0,&local_d0);
        FUN_0117dc58(lVar9,&local_e0);
        FUN_0121c4d4(&local_168);
      }
      FUN_0109275c(local_158);
      local_78 = *(char **)(param_1 + 8);
                    /* try { // try from 00ebda18 to 00ebda1b has its CatchHandler @ 00ebe8dc */
      uVar7 = FUN_00e9876c();
                    /* try { // try from 00ebda20 to 00ebda33 has its CatchHandler @ 00ebe8cc */
      FUN_00ecda08(&local_230,uVar7,&local_78,param_2,param_2 + 5,&local_170);
      local_158[0] = local_230;
      local_230 = (void *)0x0;
                    /* try { // try from 00ebda4c to 00ebda53 has its CatchHandler @ 00ebe8b4 */
      (**(code **)**(undefined8 **)(param_1 + 0x38))(*(undefined8 **)(param_1 + 0x38),local_158);
      pvVar2 = local_158[0];
      if (local_158[0] != (void *)0x0) {
        FUN_00e9e694(local_158[0]);
        operator_delete(pvVar2);
      }
      pvVar2 = local_230;
      if (local_230 != (void *)0x0) {
        FUN_00e9e694(local_230);
        operator_delete(pvVar2);
      }
      local_230 = (void *)0xffffffffffffffff;
      if (local_78 != (char *)0x0) {
                    /* try { // try from 00ebda94 to 00ebda97 has its CatchHandler @ 00ebe848 */
        FUN_00e9877c();
      }
      plVar10 = local_170;
      if (local_170 == (long *)0x0) {
        return;
      }
    }
    goto LAB_00ebe780;
  }
  if (iVar4 != 1) {
    if (iVar4 != 0) goto LAB_00ebe780;
                    /* try { // try from 00ebd790 to 00ebd79b has its CatchHandler @ 00ebe8f8 */
    iVar4 = FUN_00ea052c((long *)(param_1 + 0x40),param_2);
    if (iVar4 == *(int *)(param_1 + 0x48)) {
      lVar9 = 0;
LAB_00ebe2f4:
      uVar13 = 0xf;
      bVar15 = true;
      pcVar14 = "Call not found.";
    }
    else {
      lVar9 = *(long *)(*(long *)(param_1 + 0x40) + (long)iVar4 * 0x18 + 0x10);
      if (lVar9 == 0) goto LAB_00ebe2f4;
      if (*(int *)(lVar9 + 0x18) == 2) {
                    /* try { // try from 00ebe054 to 00ebe05f has its CatchHandler @ 00ebe82c */
        uVar5 = FUN_00ebec50(plVar10,puVar1);
        if ((uVar5 & 1) != 0) {
          *(undefined4 *)(param_2 + 4) = 4;
          lVar6 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebe070 to 00ebe09b has its CatchHandler @ 00ebe828 */
          uVar7 = FUN_0108f990(0);
          FUN_01092b54(local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x95600000032,
                       lVar6 + 0x80,0,uVar7);
          if (local_158[0] != (void *)0x0) {
            local_88 = &DAT_002bc31a;
            if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
              local_88 = (undefined4 *)*param_2;
            }
            uStack_80 = *(undefined4 *)(param_2 + 1);
            local_78 = "Session Id";
            uStack_70 = 10;
                    /* try { // try from 00ebe0d8 to 00ebe207 has its CatchHandler @ 00ebe850 */
            FUN_009bfeac(local_158,&local_78,&local_88);
            pvVar2 = local_158[0];
            local_78 = (char *)0x0;
            uStack_d8 = 3;
            local_e0 = "%{}";
            uStack_98 = CONCAT44(uStack_d4,3);
            uStack_70 = 0;
            local_88 = (undefined4 *)0x0;
            uStack_80 = 0;
            local_a0 = "%{}";
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = CONCAT44(uStack_6c,uStack_70);
            lVar6 = (long)pvVar2 + 0x40;
            local_b0 = local_78;
            FUN_0117db64(lVar6,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            local_b8 = 0x20;
            local_c0 = "Xmpp::Jingle::theirJingleChanged";
            local_d0 = local_88;
            FUN_0117d7a0(lVar6,&local_c0,&local_d0);
            FUN_0117dc58(lVar6,&local_e0);
            pvVar2 = local_158[0];
            local_e0 = "%{}";
            local_78 = (char *)0x0;
            uStack_70 = 0;
            uStack_d8 = 3;
            uStack_98 = CONCAT44(uStack_d4,3);
            local_88 = (undefined4 *)0x0;
            uStack_80 = 0;
            local_a0 = "%{}";
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = CONCAT44(uStack_6c,uStack_70);
            lVar6 = (long)pvVar2 + 0x40;
            local_b0 = local_78;
            FUN_0117db64(lVar6,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            local_b8 = 0x23;
            local_c0 = "\nTheir updated offer in SDP format:";
            local_d0 = local_88;
            FUN_0117d7a0(lVar6,&local_c0,&local_d0);
            FUN_0117dc58(lVar6,&local_e0);
                    /* try { // try from 00ebe208 to 00ebe213 has its CatchHandler @ 00ebe800 */
            FUN_01211ea4(&local_168,plVar10);
            local_e0 = "%{}";
            local_78 = (char *)0x0;
            uStack_70 = 0;
            uStack_d8 = 3;
            uStack_98 = CONCAT44(uStack_d4,3);
            local_88 = (undefined4 *)0x0;
            uStack_80 = 0;
            local_a0 = "%{}";
                    /* try { // try from 00ebe23c to 00ebe2ab has its CatchHandler @ 00ebe838 */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = CONCAT44(uStack_6c,uStack_70);
            lVar6 = (long)local_158[0] + 0x60;
            local_b0 = local_78;
            FUN_0117db64(lVar6,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            local_c0 = "";
            if (local_168 != (char *)0x0) {
              local_c0 = local_168;
            }
            local_b8 = local_160;
            local_d0 = local_88;
            FUN_0117d7a0(lVar6,&local_c0,&local_d0);
            FUN_0117dc58(lVar6,&local_e0);
            FUN_0121c4d4(&local_168);
          }
          FUN_0109275c(local_158);
          local_170 = (long *)0x0;
                    /* try { // try from 00ebe2c4 to 00ebe2cf has its CatchHandler @ 00ebe808 */
          local_1b0 = plVar10;
          FUN_00e9e1b4(lVar9,&local_1b0);
          plVar10 = local_1b0;
          if (local_1b0 == (long *)0x0) {
            return;
          }
          FUN_00d2e524(local_1b0);
          operator_delete(plVar10);
          return;
        }
        bVar15 = false;
        uVar13 = 0x2a;
        pcVar14 = "Could not understand their jingle content.";
      }
      else {
        bVar15 = false;
        uVar13 = 0x1e;
        pcVar14 = "Call not in Established state.";
      }
    }
    lVar6 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebe308 to 00ebe333 has its CatchHandler @ 00ebe914 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x94000000032,
                 lVar6 + 0x80,0,uVar7);
    if (local_158[0] != (void *)0x0) {
      local_88 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        local_88 = (undefined4 *)*param_2;
      }
      uStack_80 = *(undefined4 *)(param_2 + 1);
      local_78 = "Session Id";
      uStack_70 = 10;
                    /* try { // try from 00ebe370 to 00ebe49f has its CatchHandler @ 00ebe92c */
      FUN_009bfeac(local_158,&local_78,&local_88);
      pvVar2 = local_158[0];
      local_78 = (char *)0x0;
      uStack_d8 = 3;
      local_e0 = "%{}";
      uStack_98 = CONCAT44(uStack_d4,3);
      uStack_70 = 0;
      local_88 = (undefined4 *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      lVar6 = (long)pvVar2 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar6,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x20;
      local_c0 = "Xmpp::Jingle::theirJingleChanged";
      local_d0 = local_88;
      FUN_0117d7a0(lVar6,&local_c0,&local_d0);
      FUN_0117dc58(lVar6,&local_e0);
      pvVar2 = local_158[0];
      local_e0 = "%{}";
      local_78 = (char *)0x0;
      uStack_70 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined4 *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      lVar6 = (long)pvVar2 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar6,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x1f;
      local_c0 = "\nRejecting their updated offer.";
      local_d0 = local_88;
      FUN_0117d7a0(lVar6,&local_c0,&local_d0);
      FUN_0117dc58(lVar6,&local_e0);
      local_178 = 6;
      local_180 = "Reason";
                    /* try { // try from 00ebe4bc to 00ebe4cb has its CatchHandler @ 00ebe8e0 */
      local_190 = pcVar14;
      local_188 = uVar13;
      FUN_009bfeac(local_158,&local_180,&local_190);
    }
    FUN_0109275c(local_158);
    if ((!bVar15) && (*(int *)(lVar9 + 0x18) == 2)) {
                    /* try { // try from 00ebe4ec to 00ebe507 has its CatchHandler @ 00ebe8fc */
      local_1a0 = pcVar14;
      local_198 = uVar13;
      FUN_00e9d560(lVar9,&local_1a0);
    }
    FUN_00ebc830(&local_1a8,param_1 + 0x60,param_2);
    if (local_1a8 != (void *)0x0) {
      FUN_00ecbfec(local_1a8);
      operator_delete(local_1a8);
    }
    local_1a8 = (void *)0xffffffffffffffff;
    goto LAB_00ebe780;
  }
                    /* try { // try from 00ebdaa8 to 00ebdab3 has its CatchHandler @ 00ebe8ec */
  iVar4 = FUN_00ea052c((long *)(param_1 + 0x40),param_2);
  if (iVar4 == *(int *)(param_1 + 0x48)) {
    lVar9 = 0;
LAB_00ebddfc:
    uVar13 = 0xf;
    bVar15 = true;
    pcVar14 = "Call not found.";
  }
  else {
    lVar9 = *(long *)(*(long *)(param_1 + 0x40) + (long)iVar4 * 0x18 + 0x10);
    if (lVar9 == 0) goto LAB_00ebddfc;
    if (*(uint *)(lVar9 + 0x18) < 2) {
                    /* try { // try from 00ebdae8 to 00ebdaf3 has its CatchHandler @ 00ebe834 */
      uVar5 = FUN_00ebec50(plVar10,puVar1);
      if ((uVar5 & 1) != 0) {
        *(undefined4 *)(param_2 + 4) = 0;
        lVar6 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebdb00 to 00ebdb2b has its CatchHandler @ 00ebe830 */
        uVar7 = FUN_0108f990(0);
        FUN_01092b54(local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x99000000032,
                     lVar6 + 0x80,0,uVar7);
        if (local_158[0] != (void *)0x0) {
          local_88 = &DAT_002bc31a;
          if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
            local_88 = (undefined4 *)*param_2;
          }
          uStack_80 = *(undefined4 *)(param_2 + 1);
          local_78 = "Session Id";
          uStack_70 = 10;
                    /* try { // try from 00ebdb68 to 00ebdc97 has its CatchHandler @ 00ebe854 */
          FUN_009bfeac(local_158,&local_78,&local_88);
          pvVar2 = local_158[0];
          local_78 = (char *)0x0;
          uStack_d8 = 3;
          local_e0 = "%{}";
          uStack_98 = CONCAT44(uStack_d4,3);
          uStack_70 = 0;
          local_88 = (undefined4 *)0x0;
          uStack_80 = 0;
          local_a0 = "%{}";
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,uStack_70);
          lVar6 = (long)pvVar2 + 0x40;
          local_b0 = local_78;
          FUN_0117db64(lVar6,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_b8 = 0x20;
          local_c0 = "Xmpp::Jingle::theirJingleChanged";
          local_d0 = local_88;
          FUN_0117d7a0(lVar6,&local_c0,&local_d0);
          FUN_0117dc58(lVar6,&local_e0);
          pvVar2 = local_158[0];
          local_e0 = "%{}";
          local_78 = (char *)0x0;
          uStack_70 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_88 = (undefined4 *)0x0;
          uStack_80 = 0;
          local_a0 = "%{}";
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,uStack_70);
          lVar6 = (long)pvVar2 + 0x40;
          local_b0 = local_78;
          FUN_0117db64(lVar6,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_b8 = 0x1c;
          local_c0 = "\nTheir answer in SDP format:";
          local_d0 = local_88;
          FUN_0117d7a0(lVar6,&local_c0,&local_d0);
          FUN_0117dc58(lVar6,&local_e0);
                    /* try { // try from 00ebdc98 to 00ebdca3 has its CatchHandler @ 00ebe804 */
          FUN_01211ea4(&local_168,plVar10);
          local_e0 = "%{}";
          local_78 = (char *)0x0;
          uStack_70 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_88 = (undefined4 *)0x0;
          uStack_80 = 0;
          local_a0 = "%{}";
                    /* try { // try from 00ebdccc to 00ebdd3b has its CatchHandler @ 00ebe83c */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,uStack_70);
          lVar6 = (long)local_158[0] + 0x60;
          local_b0 = local_78;
          FUN_0117db64(lVar6,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_c0 = "";
          if (local_168 != (char *)0x0) {
            local_c0 = local_168;
          }
          local_b8 = local_160;
          local_d0 = local_88;
          FUN_0117d7a0(lVar6,&local_c0,&local_d0);
          FUN_0117dc58(lVar6,&local_e0);
          FUN_0121c4d4(&local_168);
        }
        FUN_0109275c(local_158);
                    /* try { // try from 00ebdd50 to 00ebddc3 has its CatchHandler @ 00ebe840 */
        FUN_00eb2900(param_2 + 0x17,puVar1);
        FUN_0122c3d4(&local_218,puVar1);
        plVar8 = param_2 + 0xb;
        uVar18 = param_2[0xc];
        lVar6 = *plVar8;
        uVar7 = param_2[0xd];
        param_2[0xc] = uStack_210;
        *plVar8 = local_218;
        uVar16 = param_2[0xe];
        param_2[0xd] = local_208;
        param_2[0xe] = local_200;
        uVar12 = param_2[0xf];
        uVar17 = param_2[0x10];
        param_2[0xf] = local_1f8;
        param_2[0x10] = local_1f0;
        local_218 = lVar6;
        uStack_210 = uVar18;
        local_208 = uVar7;
        local_200 = uVar16;
        local_1f8 = uVar12;
        local_1f0 = uVar17;
        FUN_0122c6f4(&local_218);
        FUN_00eb3800(plVar8);
        local_170 = (long *)0x0;
                    /* try { // try from 00ebddcc to 00ebddd7 has its CatchHandler @ 00ebe818 */
        local_220 = plVar10;
        FUN_00e9e150(lVar9,&local_220);
        plVar10 = local_220;
        if (local_220 == (long *)0x0) {
          return;
        }
        FUN_00d2e524(local_220);
        operator_delete(plVar10);
        return;
      }
      bVar15 = false;
      uVar13 = 0x2a;
      pcVar14 = "Could not understand their jingle content.";
    }
    else {
      bVar15 = false;
      uVar13 = 0x24;
      pcVar14 = "Call not in Trying or Ringing state.";
    }
  }
  lVar6 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebde10 to 00ebde3b has its CatchHandler @ 00ebe918 */
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x97900000032,
               lVar6 + 0x80,0,uVar7);
  if (local_158[0] != (void *)0x0) {
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_88 = (undefined4 *)*param_2;
    }
    uStack_80 = *(undefined4 *)(param_2 + 1);
    local_78 = "Session Id";
    uStack_70 = 10;
                    /* try { // try from 00ebde78 to 00ebdfa7 has its CatchHandler @ 00ebe930 */
    FUN_009bfeac(local_158,&local_78,&local_88);
    pvVar2 = local_158[0];
    local_78 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = "%{}";
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_70 = 0;
    local_88 = (undefined4 *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar6 = (long)pvVar2 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar6,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x20;
    local_c0 = "Xmpp::Jingle::theirJingleChanged";
    local_d0 = local_88;
    FUN_0117d7a0(lVar6,&local_c0,&local_d0);
    FUN_0117dc58(lVar6,&local_e0);
    pvVar2 = local_158[0];
    local_e0 = "%{}";
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined4 *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar6 = (long)pvVar2 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar6,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x20;
    local_c0 = "\nRejecting their session-accept.";
    local_d0 = local_88;
    FUN_0117d7a0(lVar6,&local_c0,&local_d0);
    FUN_0117dc58(lVar6,&local_e0);
    local_1b8 = 6;
    local_1c0 = "Reason";
                    /* try { // try from 00ebdfc4 to 00ebdfd3 has its CatchHandler @ 00ebe8e4 */
    local_1d0 = pcVar14;
    local_1c8 = uVar13;
    FUN_009bfeac(local_158,&local_1c0,&local_1d0);
  }
  FUN_0109275c(local_158);
  if ((!bVar15) && (*(uint *)(lVar9 + 0x18) < 2)) {
                    /* try { // try from 00ebdff4 to 00ebe00f has its CatchHandler @ 00ebe900 */
    local_1e0 = pcVar14;
    local_1d8 = uVar13;
    FUN_00e9d560(lVar9,&local_1e0);
  }
  FUN_00ebc830(&local_1e8,param_1 + 0x60,param_2);
  if (local_1e8 != (void *)0x0) {
    FUN_00ecbfec(local_1e8);
    operator_delete(local_1e8);
  }
  local_1e8 = (void *)0xffffffffffffffff;
LAB_00ebe780:
  FUN_00d2e524(plVar10);
  operator_delete(plVar10);
  return;
}

