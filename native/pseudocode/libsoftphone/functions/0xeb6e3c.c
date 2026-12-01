// rea decompile_all
// name: FUN_00eb6e3c
// address: 0xeb6e3c
// body: available
// range: 0xeb6e3c-0xeb724b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb6e3c(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  char *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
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
  undefined *local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar2 = FUN_00ebe974((long *)(param_1 + 0x60),param_5);
  if ((iVar2 == *(int *)(param_1 + 0x68)) ||
     (lVar10 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar2 * 0x18 + 0x10), lVar10 == 0)) {
    uVar9 = 0x12;
    pcVar12 = "Session not found.";
  }
  else {
    if (*(int *)(lVar10 + 0x20) == 3) {
      FUN_00eafdb0(param_2,param_3,*(undefined8 *)(param_1 + 8));
      if (*(int *)(param_4 + 0x18) != 0) {
        uVar11 = 0;
        do {
          local_148 = 4;
          local_150 = &DAT_0028ce4e;
          lVar3 = FUN_008f6710(*(long *)(*(long *)(param_4 + 0x10) + uVar11 * 8) + 0x20,&local_150);
          puVar6 = *(undefined4 **)(lVar3 + 8);
          local_138 = puVar6[-1];
          local_140 = &DAT_002bc31a;
          if (puVar6 != (undefined4 *)0x0) {
            local_140 = puVar6;
          }
          local_170 = "creator";
          local_168 = 7;
          lVar3 = FUN_008f6710(*(long *)(*(long *)(param_4 + 0x10) + uVar11 * 8) + 0x20,&local_170);
          puVar6 = *(undefined4 **)(lVar3 + 8);
          local_160 = &DAT_002bc31a;
          if (puVar6 != (undefined4 *)0x0) {
            local_160 = puVar6;
          }
          local_158 = puVar6[-1];
          iVar2 = FUN_00eb57dc(lVar10 + 0x108,&local_140,&local_160);
          if (iVar2 != *(int *)(lVar10 + 0x120)) {
            FUN_0122c3d4(&local_1a0,*(undefined8 *)(*(long *)(param_4 + 0x10) + uVar11 * 8));
            puVar5 = *(undefined8 **)(*(long *)(lVar10 + 0x118) + (long)iVar2 * 8);
            uVar4 = *puVar5;
            uVar1 = puVar5[1];
            *puVar5 = local_1a0;
            uVar7 = puVar5[2];
            uVar13 = puVar5[3];
            puVar5[1] = local_198;
            uVar8 = puVar5[4];
            puVar5[2] = local_190;
            *(undefined4 *)(puVar5 + 3) = (undefined4)local_188;
            *(undefined4 *)((long)puVar5 + 0x1c) = local_188._4_4_;
            uVar14 = puVar5[5];
            puVar5[4] = local_180;
            *(undefined4 *)(puVar5 + 5) = (undefined4)local_178;
            *(undefined4 *)((long)puVar5 + 0x2c) = local_178._4_4_;
            local_1a0 = uVar4;
            local_198 = uVar1;
            local_190 = uVar7;
            local_188 = uVar13;
            local_180 = uVar8;
            local_178 = uVar14;
            FUN_0122c6f4(&local_1a0);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != *(uint *)(param_4 + 0x18));
      }
      FUN_00ebba2c(param_1,lVar10);
      return;
    }
    uVar9 = 0x21;
    pcVar12 = "Session not in MakingOffer state.";
  }
  lVar10 = *(long *)(param_1 + 8);
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x47a00000032,
               lVar10 + 0x80,0,uVar4);
  if (local_110[0] != 0) {
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
      local_88 = (undefined4 *)*param_5;
    }
    uStack_80 = *(undefined4 *)(param_5 + 1);
    local_78 = "Session Id";
    uStack_70 = 10;
                    /* try { // try from 00eb7094 to 00eb71c3 has its CatchHandler @ 00eb7250 */
    FUN_009bfeac(local_110,&local_78,&local_88);
    lVar10 = local_110[0];
    local_78 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_70 = 0;
    local_88 = (undefined4 *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar10 = lVar10 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar10,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x21;
    local_c0 = "Xmpp::Jingle::actionContentAccept";
    local_d0 = local_88;
    FUN_0117d7a0(lVar10,&local_c0,&local_d0);
    FUN_0117dc58(lVar10,&local_e0);
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined4 *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar10 = local_110[0] + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar10,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x20;
    local_c0 = "\nRejecting their content-accept.";
    local_d0 = local_88;
    FUN_0117d7a0(lVar10,&local_c0,&local_d0);
    FUN_0117dc58(lVar10,&local_e0);
    local_118 = 6;
    local_120 = "Reason";
                    /* try { // try from 00eb71e0 to 00eb71ef has its CatchHandler @ 00eb724c */
    local_130 = pcVar12;
    local_128 = uVar9;
    FUN_009bfeac(local_110,&local_120,&local_130);
  }
  FUN_0109275c(local_110);
  FUN_00eb0220(param_2,param_3,6,*(undefined8 *)(param_1 + 8));
  return;
}

