// rea decompile_all
// name: FUN_00ebaa40
// address: 0xebaa40
// body: available
// range: 0xebaa40-0xebb273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebaa40(long param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined *local_148;
  undefined4 local_140;
  undefined *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  void *local_118;
  long local_110 [6];
  undefined *local_e0;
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
  
  plVar1 = (long *)(param_1 + 0x60);
  iVar2 = FUN_00ebe974(plVar1,param_5);
  if ((iVar2 == *(int *)(param_1 + 0x68)) || (*(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10) == 0))
  {
    if (*(long *)(param_1 + 0x38) != 0) {
      uVar3 = *(undefined8 *)(param_1 + 8);
      pvVar4 = operator_new(0x1a8);
                    /* try { // try from 00ebacc0 to 00ebaccf has its CatchHandler @ 00ebb298 */
      FUN_00ecb60c(pvVar4,uVar3,param_5,2);
      local_138 = &DAT_0028cdd2;
      local_130 = 4;
                    /* try { // try from 00ebacec to 00ebad23 has its CatchHandler @ 00ebb2b0 */
      local_118 = pvVar4;
      lVar7 = FUN_008f6710(param_3 + 0x20,&local_138);
      puVar8 = *(undefined4 **)(lVar7 + 8);
      local_128 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_128 = puVar8;
      }
      local_120 = puVar8[-1];
      uVar5 = FUN_00eaaa34((long)pvVar4 + 0x28,&local_128);
      if ((uVar5 & 1) != 0) {
                    /* try { // try from 00ebad28 to 00ebad33 has its CatchHandler @ 00ebb2ac */
        FUN_0122c3d4(&local_178,param_4);
        uVar12 = *(undefined8 *)((long)pvVar4 + 0x110);
        uVar11 = *(undefined8 *)((long)pvVar4 + 0x108);
        *(undefined8 *)((long)pvVar4 + 0x110) = uStack_170;
        *(undefined8 *)((long)pvVar4 + 0x108) = local_178;
        uVar3 = *(undefined8 *)((long)pvVar4 + 0x118);
        *(undefined8 *)((long)pvVar4 + 0x118) = local_168;
        uVar9 = *(undefined8 *)((long)pvVar4 + 0x120);
        *(undefined8 *)((long)pvVar4 + 0x120) = local_160;
        uVar6 = *(undefined8 *)((long)pvVar4 + 0x128);
        uVar10 = *(undefined8 *)((long)pvVar4 + 0x130);
        *(undefined8 *)((long)pvVar4 + 0x128) = local_158;
        *(undefined8 *)((long)pvVar4 + 0x130) = local_150;
        local_178 = uVar11;
        uStack_170 = uVar12;
        local_168 = uVar3;
        local_160 = uVar9;
        local_158 = uVar6;
        local_150 = uVar10;
        FUN_0122c6f4(&local_178);
        local_118 = (void *)0x0;
        local_180 = pvVar4;
                    /* try { // try from 00ebad98 to 00ebada7 has its CatchHandler @ 00ebb280 */
        FUN_00eb2ad0(plVar1,param_5,&local_180);
        pvVar4 = local_180;
        if (local_180 != (void *)0x0) {
          FUN_00ecbfec(local_180);
          operator_delete(pvVar4);
        }
        local_180 = (void *)0xffffffffffffffff;
                    /* try { // try from 00ebadc8 to 00ebadf3 has its CatchHandler @ 00ebb2ac */
        iVar2 = FUN_00ebe974(plVar1,param_5);
        FUN_00ebc904(param_1,param_2,param_3,
                     *(undefined8 *)(*(long *)(param_1 + 0x60) + (long)iVar2 * 0x18 + 0x10));
        return;
      }
      lVar7 = *(long *)(param_1 + 8);
                    /* try { // try from 00ebb004 to 00ebb02f has its CatchHandler @ 00ebb294 */
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x79900000032,
                   lVar7 + 0x80,0,uVar3);
      if (local_110[0] != 0) {
        uStack_80 = *(undefined4 *)(param_5 + 1);
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*param_5;
        }
        local_78 = "Session Id";
        uStack_70 = 10;
                    /* try { // try from 00ebb064 to 00ebb193 has its CatchHandler @ 00ebb2b8 */
        FUN_009bfeac(local_110,&local_78,&local_88);
        lVar7 = local_110[0];
        local_78 = (char *)0x0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        uStack_70 = 0;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar7 = lVar7 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar7,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x23;
        local_c0 = "Xmpp::Jingle::actionSessionInitiate";
        local_d0 = local_88;
        FUN_0117d7a0(lVar7,&local_c0,&local_d0);
        FUN_0117dc58(lVar7,&local_e0);
        local_e0 = &DAT_0029b1fb;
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
        lVar7 = local_110[0] + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar7,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x22;
        local_c0 = "\nRejecting their session-initiate.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar7,&local_c0,&local_d0);
        FUN_0117dc58(lVar7,&local_e0);
        local_88 = (undefined4 *)&DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x1b);
        local_a0 = "Malformed \'from\' attribute.";
        local_78 = "Reason";
        uStack_80 = 3;
        uStack_70 = 6;
                    /* try { // try from 00ebb1c8 to 00ebb1db has its CatchHandler @ 00ebb274 */
        uVar3 = FUN_008e22fc(local_110,&local_78,&local_88,&local_a0);
        local_148 = &DAT_0028cdd2;
        local_140 = 4;
                    /* try { // try from 00ebb1ec to 00ebb227 has its CatchHandler @ 00ebb290 */
        lVar7 = FUN_008f6710(param_3 + 0x20,&local_148);
        uStack_70 = 4;
        local_88 = (undefined4 *)&DAT_0029b1fb;
        local_78 = "From";
        uStack_80 = 3;
        FUN_00a01164(uVar3,&local_78,&local_88,lVar7 + 8);
      }
      FUN_0109275c(local_110);
                    /* try { // try from 00ebb234 to 00ebb243 has its CatchHandler @ 00ebb2ac */
      FUN_00eb0220(param_2,param_3,7,*(undefined8 *)(param_1 + 8));
      FUN_00ecbfec(pvVar4);
      operator_delete(pvVar4);
      return;
    }
    lVar7 = *(long *)(param_1 + 8);
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x78300000032,
                 lVar7 + 0x80,0,uVar3);
    if (local_110[0] != 0) {
      local_88 = &DAT_002bc31a;
      if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
        local_88 = (undefined4 *)*param_5;
      }
      uStack_80 = *(undefined4 *)(param_5 + 1);
      local_78 = "Session Id";
      uStack_70 = 10;
                    /* try { // try from 00ebae68 to 00ebaf97 has its CatchHandler @ 00ebb2d4 */
      FUN_009bfeac(local_110,&local_78,&local_88);
      lVar7 = local_110[0];
      local_78 = (char *)0x0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      uStack_70 = 0;
      local_88 = (undefined4 *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      lVar7 = lVar7 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar7,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x23;
      local_c0 = "Xmpp::Jingle::actionSessionInitiate";
      local_d0 = local_88;
      FUN_0117d7a0(lVar7,&local_c0,&local_d0);
      FUN_0117dc58(lVar7,&local_e0);
      local_e0 = &DAT_0029b1fb;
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
      lVar7 = local_110[0] + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar7,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x22;
      local_c0 = "\nRejecting their session-initiate.";
      local_d0 = local_88;
      FUN_0117d7a0(lVar7,&local_c0,&local_d0);
      FUN_0117dc58(lVar7,&local_e0);
      local_88 = (undefined4 *)&DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_98._4_4_,0x24);
      local_a0 = "Incoming call handler not installed.";
      local_78 = "Reason";
      uStack_80 = 3;
      uStack_70 = 6;
                    /* try { // try from 00ebafcc to 00ebafdf has its CatchHandler @ 00ebb278 */
      FUN_008e22fc(local_110,&local_78,&local_88,&local_a0);
    }
    FUN_0109275c(local_110);
    uVar6 = *(undefined8 *)(param_1 + 8);
    uVar3 = 0x12;
  }
  else {
    lVar7 = *(long *)(param_1 + 8);
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x77600000032,
                 lVar7 + 0x80,0,uVar3);
    if (local_110[0] != 0) {
      local_88 = &DAT_002bc31a;
      if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
        local_88 = (undefined4 *)*param_5;
      }
      uStack_80 = *(undefined4 *)(param_5 + 1);
      local_78 = "Session Id";
      uStack_70 = 10;
                    /* try { // try from 00ebab14 to 00ebac43 has its CatchHandler @ 00ebb2d8 */
      FUN_009bfeac(local_110,&local_78,&local_88);
      lVar7 = local_110[0];
      local_78 = (char *)0x0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      uStack_70 = 0;
      local_88 = (undefined4 *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      lVar7 = lVar7 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar7,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x23;
      local_c0 = "Xmpp::Jingle::actionSessionInitiate";
      local_d0 = local_88;
      FUN_0117d7a0(lVar7,&local_c0,&local_d0);
      FUN_0117dc58(lVar7,&local_e0);
      local_e0 = &DAT_0029b1fb;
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
      lVar7 = local_110[0] + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar7,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x22;
      local_c0 = "\nRejecting their session-initiate.";
      local_d0 = local_88;
      FUN_0117d7a0(lVar7,&local_c0,&local_d0);
      FUN_0117dc58(lVar7,&local_e0);
      local_88 = (undefined4 *)&DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_98._4_4_,0x29);
      local_a0 = "Session with the same sid already exists.";
      local_78 = "Reason";
      uStack_80 = 3;
      uStack_70 = 6;
                    /* try { // try from 00ebac78 to 00ebac8b has its CatchHandler @ 00ebb27c */
      FUN_008e22fc(local_110,&local_78,&local_88,&local_a0);
    }
    FUN_0109275c(local_110);
    uVar6 = *(undefined8 *)(param_1 + 8);
    uVar3 = 1;
  }
  FUN_00eb0220(param_2,param_3,uVar3,uVar6);
  return;
}

