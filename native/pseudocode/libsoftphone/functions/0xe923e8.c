// rea decompile_all
// name: FUN_00e923e8
// address: 0xe923e8
// body: available
// range: 0xe923e8-0xe92da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e923e8(long param_1)

{
  long lVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  undefined4 uVar14;
  void *pvVar15;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined **local_190;
  int iStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  long local_160;
  undefined8 uStack_158;
  undefined **local_150;
  undefined8 auStack_148 [2];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [24];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined8 uStack_88;
  undefined4 *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  if (*(int *)(param_1 + 0x208) == 2) {
    auStack_148[0]._0_4_ = 9;
    local_150 = (undefined **)0x2939f1;
    iVar8 = FUN_00e94da0(param_1 + 0x1b0,&local_150);
    iVar5 = *(int *)(param_1 + 0x1b8);
    puVar3 = (undefined8 *)0x0;
    if (iVar8 != iVar5) {
      puVar3 = (undefined8 *)(*(long *)(param_1 + 0x1b0) + (long)iVar8 * 0x20 + 0x10);
    }
    auStack_148[0] = CONCAT44(auStack_148[0]._4_4_,0xc);
    local_150 = (undefined **)0x29c724;
    iVar9 = FUN_00e94da0(param_1 + 0x1b0,&local_150);
    iVar6 = *(int *)(param_1 + 0x1b8);
    lVar1 = param_1 + 0x160;
    puVar4 = (undefined8 *)0x0;
    if (iVar9 != iVar6) {
      puVar4 = (undefined8 *)(*(long *)(param_1 + 0x1b0) + (long)iVar9 * 0x20 + 0x10);
    }
    uVar10 = FUN_0108f990(0);
    FUN_01092b54(&local_150,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0x28a0000003b,lVar1,0,uVar10);
    if (local_150 != (undefined **)0x0) {
      uVar7 = *(uint *)(param_1 + 0x208);
      if (uVar7 < 7) {
        local_90 = (undefined4 *)(&PTR_s_Initializing_013e99f0)[(int)uVar7];
        uVar14 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar7 * 4);
      }
      else {
        uVar14 = 3;
        local_90 = (undefined4 *)&DAT_002873af;
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar14);
      uStack_70 = 3;
      local_190 = (undefined **)0x2c6e94;
      iStack_188 = 5;
      local_78 = (undefined4 *)&DAT_0029b1fb;
                    /* try { // try from 00e92538 to 00e925d7 has its CatchHandler @ 00e92e70 */
      FUN_008bcf9c(&local_150,&local_190,&local_78,&local_90);
      ppuVar2 = local_150;
      local_d0 = &DAT_0029b1fb;
      local_190 = (undefined **)0x0;
      iStack_188 = 0;
      uStack_c8 = 3;
      uStack_88._0_4_ = 3;
      uStack_88._4_4_ = uStack_c4;
      local_78 = (undefined4 *)0x0;
      uStack_70 = 0;
      local_90 = (undefined4 *)&DAT_0029b1fb;
      FUN_0117da1c(&local_190,&local_78,&local_d0,&local_90);
      uStack_98._0_4_ = iStack_188;
      uStack_98._4_4_ = uStack_184;
      ppuVar2 = ppuVar2 + 8;
      local_a0 = local_190;
      FUN_0117db64(ppuVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_6c,uStack_70);
      local_a8 = 0x32;
      local_b0 = "SipisClientTransport::wantIncomingCallUnauthorized";
      local_c0 = local_78;
      FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar2,&local_d0);
      if (iVar8 == iVar5) {
        uVar14 = 4;
        local_90 = (undefined4 *)&DAT_002750af;
      }
      else {
        uVar14 = *(undefined4 *)(puVar3 + 1);
        local_90 = &DAT_002bc31a;
        if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
          local_90 = (undefined4 *)*puVar3;
        }
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar14);
      local_78 = (undefined4 *)&DAT_0029b1fb;
      local_190 = (undefined **)0x2be1c4;
      iStack_188 = 10;
      uStack_70 = 3;
                    /* try { // try from 00e92630 to 00e92643 has its CatchHandler @ 00e92e64 */
      uVar10 = FUN_008bcf9c(&local_150,&local_190,&local_78,&local_90);
      if (iVar9 == iVar6) {
        uVar14 = 4;
        local_a0 = (undefined **)&DAT_002750af;
      }
      else {
        uVar14 = *(undefined4 *)(puVar4 + 1);
        local_a0 = (undefined **)&DAT_002bc31a;
        if ((undefined **)*puVar4 != (undefined **)0x0) {
          local_a0 = (undefined **)*puVar4;
        }
      }
      uStack_98 = CONCAT44(uStack_98._4_4_,uVar14);
      local_78 = (undefined4 *)&DAT_0029b1fb;
      local_190 = (undefined **)0x2c15fd;
      iStack_188 = 0x13;
      uStack_70 = 3;
                    /* try { // try from 00e9269c to 00e926ab has its CatchHandler @ 00e92e60 */
      FUN_008bcf9c(uVar10,&local_190,&local_78,&local_a0);
    }
    FUN_0109275c(&local_150);
    if ((iVar8 == iVar5) || (iVar9 == iVar6)) {
      uVar10 = FUN_0108f990(0);
      FUN_01092b54(&local_150,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                   0x2970000003b,lVar1,0,uVar10);
      if (local_150 != (undefined **)0x0) {
        uVar7 = *(uint *)(param_1 + 0x208);
        if (uVar7 < 7) {
          local_90 = (undefined4 *)(&PTR_s_Initializing_013e99f0)[(int)uVar7];
          uVar14 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar7 * 4);
        }
        else {
          uVar14 = 3;
          local_90 = (undefined4 *)&DAT_002873af;
        }
        uStack_88 = CONCAT44(uStack_88._4_4_,uVar14);
        uStack_70 = 3;
        local_190 = (undefined **)0x2c6e94;
        iStack_188 = 5;
        local_78 = (undefined4 *)&DAT_0029b1fb;
                    /* try { // try from 00e9280c to 00e92937 has its CatchHandler @ 00e92e6c */
        FUN_008bcf9c(&local_150,&local_190,&local_78,&local_90);
        ppuVar2 = local_150;
        local_d0 = &DAT_0029b1fb;
        local_190 = (undefined **)0x0;
        iStack_188 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_78 = (undefined4 *)0x0;
        uStack_70 = 0;
        local_90 = (undefined4 *)&DAT_0029b1fb;
        FUN_0117da1c(&local_190,&local_78,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_184,iStack_188);
        ppuVar2 = ppuVar2 + 8;
        local_a0 = local_190;
        FUN_0117db64(ppuVar2,&local_a0);
        uStack_b8 = CONCAT44(uStack_6c,uStack_70);
        local_a8 = 0x32;
        local_b0 = "SipisClientTransport::wantIncomingCallUnauthorized";
        local_c0 = local_78;
        FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
        FUN_0117dc58(ppuVar2,&local_d0);
        ppuVar2 = local_150;
        local_d0 = &DAT_0029b1fb;
        local_190 = (undefined **)0x0;
        iStack_188 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_78 = (undefined4 *)0x0;
        uStack_70 = 0;
        local_90 = (undefined4 *)&DAT_0029b1fb;
        FUN_0117da1c(&local_190,&local_78,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_184,iStack_188);
        ppuVar2 = ppuVar2 + 8;
        local_a0 = local_190;
        FUN_0117db64(ppuVar2,&local_a0);
        uStack_b8 = CONCAT44(uStack_6c,uStack_70);
        local_a8 = 0x3f;
        local_b0 = "\nRequest Id or Authenticate header is missing; reporting error.";
        local_c0 = local_78;
        FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
        FUN_0117dc58(ppuVar2,&local_d0);
      }
    }
    else {
      iStack_188 = *(int *)(puVar3 + 1);
      local_190 = (undefined **)&DAT_002bc31a;
      if ((undefined **)*puVar3 != (undefined **)0x0) {
        local_190 = (undefined **)*puVar3;
      }
      local_78 = (undefined4 *)0x0;
      auStack_148[0] = CONCAT44(uStack_184,iStack_188);
      local_150 = local_190;
      uVar11 = FUN_01051e1c(&local_78,0xffffffff80000000,0x7fffffff,&local_150,&local_190);
      if ((((uVar11 & 1) != 0) && (iStack_188 == 0)) && (0 < (int)local_78)) {
        if (*(int *)(param_1 + 0x3c0) != (int)local_78) {
          return;
        }
        local_78 = &DAT_002bc31a;
        if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
          local_78 = (undefined4 *)*puVar4;
        }
        uStack_70 = *(undefined4 *)(puVar4 + 1);
        local_190 = &PTR_LAB_013f4038;
        FUN_0121c414(&iStack_188,&local_78);
                    /* try { // try from 00e92b78 to 00e92b83 has its CatchHandler @ 00e92e30 */
        FUN_00b15408(&local_150,&local_190);
        local_190 = &PTR_LAB_013f4038;
        FUN_0121c4d4(&iStack_188);
        lVar12 = *(long *)(param_1 + 0x3c8);
        if (lVar12 == 0) {
                    /* try { // try from 00e92ba0 to 00e92baf has its CatchHandler @ 00e92e18 */
          FUN_0121c350(auStack_1a0,auStack_148,0,0x7fffffff);
                    /* try { // try from 00e92bb4 to 00e92bc3 has its CatchHandler @ 00e92e10 */
          FUN_0121c350(auStack_1b0,param_1 + 0x1e8,0,0x7fffffff);
                    /* try { // try from 00e92bc8 to 00e92bd7 has its CatchHandler @ 00e92e08 */
          FUN_0121c350(auStack_1c0,param_1 + 0x1f8,0,0x7fffffff);
                    /* try { // try from 00e92bd8 to 00e92bef has its CatchHandler @ 00e92de8 */
          FUN_0121c350(&local_190,auStack_1a0,0,0x7fffffff);
                    /* try { // try from 00e92bf4 to 00e92c07 has its CatchHandler @ 00e92dd8 */
          FUN_0121c350(auStack_180,auStack_1b0,0,0x7fffffff);
                    /* try { // try from 00e92c10 to 00e92c1f has its CatchHandler @ 00e92dc8 */
          FUN_0121c350(auStack_170,auStack_1c0,0,0x7fffffff);
          local_160 = (long)&uStack_158 + 4;
          uStack_158 = 0;
                    /* try { // try from 00e92c28 to 00e92c2f has its CatchHandler @ 00e92db8 */
          pvVar13 = operator_new(0xa8);
                    /* try { // try from 00e92c34 to 00e92c3b has its CatchHandler @ 00e92da8 */
          FUN_010f1ba8(pvVar13,&local_190);
          pvVar15 = *(void **)(param_1 + 0x3c8);
          *(void **)(param_1 + 0x3c8) = pvVar13;
          if ((pvVar15 != pvVar13) && (pvVar15 != (void *)0x0)) {
            FUN_010f1cd4(pvVar15);
            operator_delete(pvVar15);
          }
          FUN_00b1557c(&local_190);
          FUN_0121c4d4(auStack_1c0);
          FUN_0121c4d4(auStack_1b0);
          FUN_0121c4d4(auStack_1a0);
          lVar12 = *(long *)(param_1 + 0x3c8);
        }
                    /* try { // try from 00e92c84 to 00e92cab has its CatchHandler @ 00e92e48 */
        uVar11 = FUN_010f1d24(lVar12,&local_150);
        if ((uVar11 & 1) == 0) {
                    /* try { // try from 00e92cb0 to 00e92cdb has its CatchHandler @ 00e92e2c */
          uVar10 = FUN_0108f990(0);
          FUN_01092b54(&local_190,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                       0x2c80000003b,lVar1,0,uVar10);
          if (local_190 != (undefined **)0x0) {
                    /* try { // try from 00e92ce4 to 00e92d27 has its CatchHandler @ 00e92e1c */
            uVar10 = FUN_00e8ed58(param_1,&local_190);
            local_1c8 = 0x32;
            local_1d0 = "SipisClientTransport::wantIncomingCallUnauthorized";
            uVar10 = FUN_008b4804(uVar10,&local_1d0);
            local_1d8 = 0x39;
            local_1e0 = "\nFailed to authenticate with the server; reporting error.";
            FUN_008b4804(uVar10,&local_1e0);
          }
          FUN_0109275c(&local_190);
          if (*(int *)(param_1 + 0x208) != 6) {
            *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208);
            *(undefined4 *)(param_1 + 0x208) = 6;
                    /* try { // try from 00e92d4c to 00e92d57 has its CatchHandler @ 00e92e48 */
            FUN_0109f05c(param_1 + 0x210);
            FUN_00e8eb24(param_1);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x3c4) = 0x140;
          *(int *)(param_1 + 0x3c0) = *(int *)(param_1 + 0x3c0) + 1;
          FUN_00e8d988(param_1);
        }
        local_150 = &PTR_FUN_013f4068;
        FUN_0121c4d4(auStack_e8);
        FUN_0121c4d4(auStack_f8);
        FUN_0121c4d4(auStack_108);
        FUN_0121c4d4(auStack_118);
        FUN_0121c4d4(auStack_128);
        FUN_0121c4d4(auStack_138);
        FUN_0121c4d4(auStack_148);
        return;
      }
      uVar10 = FUN_0108f990(0);
      FUN_01092b54(&local_150,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                   0x2a80000003b,lVar1,0,uVar10);
      if (local_150 != (undefined **)0x0) {
        uVar7 = *(uint *)(param_1 + 0x208);
        if (uVar7 < 7) {
          local_90 = (undefined4 *)(&PTR_s_Initializing_013e99f0)[(int)uVar7];
          uVar14 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar7 * 4);
        }
        else {
          uVar14 = 3;
          local_90 = (undefined4 *)&DAT_002873af;
        }
        uStack_88 = CONCAT44(uStack_88._4_4_,uVar14);
        uStack_70 = 3;
        local_190 = (undefined **)0x2c6e94;
        iStack_188 = 5;
        local_78 = (undefined4 *)&DAT_0029b1fb;
                    /* try { // try from 00e92974 to 00e92a9f has its CatchHandler @ 00e92e68 */
        FUN_008bcf9c(&local_150,&local_190,&local_78,&local_90);
        ppuVar2 = local_150;
        local_d0 = &DAT_0029b1fb;
        local_190 = (undefined **)0x0;
        iStack_188 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_78 = (undefined4 *)0x0;
        uStack_70 = 0;
        local_90 = (undefined4 *)&DAT_0029b1fb;
        FUN_0117da1c(&local_190,&local_78,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_184,iStack_188);
        ppuVar2 = ppuVar2 + 8;
        local_a0 = local_190;
        FUN_0117db64(ppuVar2,&local_a0);
        uStack_b8 = CONCAT44(uStack_6c,uStack_70);
        local_a8 = 0x32;
        local_b0 = "SipisClientTransport::wantIncomingCallUnauthorized";
        local_c0 = local_78;
        FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
        FUN_0117dc58(ppuVar2,&local_d0);
        ppuVar2 = local_150;
        local_d0 = &DAT_0029b1fb;
        local_190 = (undefined **)0x0;
        iStack_188 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_78 = (undefined4 *)0x0;
        uStack_70 = 0;
        local_90 = (undefined4 *)&DAT_0029b1fb;
        FUN_0117da1c(&local_190,&local_78,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_184,iStack_188);
        ppuVar2 = ppuVar2 + 8;
        local_a0 = local_190;
        FUN_0117db64(ppuVar2,&local_a0);
        uStack_b8 = CONCAT44(uStack_6c,uStack_70);
        local_a8 = 0x28;
        local_b0 = "\nUnexpected Request Id; reporting error.";
        local_c0 = local_78;
        FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
        FUN_0117dc58(ppuVar2,&local_d0);
        local_78 = (undefined4 *)&DAT_0029b1fb;
        iStack_188 = 10;
        local_190 = (undefined **)0x2be1c4;
        uStack_70 = 3;
                    /* try { // try from 00e92ac0 to 00e92ad3 has its CatchHandler @ 00e92e5c */
        FUN_008ad3f0(&local_150,&local_190,&local_78,puVar3);
      }
    }
    FUN_0109275c(&local_150);
    if (*(int *)(param_1 + 0x208) != 6) {
      *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208);
      *(undefined4 *)(param_1 + 0x208) = 6;
      FUN_0109f05c(param_1 + 0x210);
      FUN_00e8eb24(param_1);
    }
  }
  return;
}

