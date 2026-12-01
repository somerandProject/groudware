// rea decompile_all
// name: FUN_00e8cb60
// address: 0xe8cb60
// body: available
// range: 0xe8cb60-0xe8d3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8cb60(ulong param_1)

{
  long lVar1;
  undefined **ppuVar2;
  uint uVar3;
  undefined ***pppuVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined **local_108;
  ulong local_100;
  code *local_f8;
  long *plStack_f0;
  ulong local_e8;
  undefined ***pppuStack_e0;
  undefined1 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long *local_48;
  
  lVar1 = param_1 + 0x160;
  if (*(int *)(param_1 + 0x208) == 4) {
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_108,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0xaf0000003b,lVar1,0,uVar8);
    if (local_108 != (undefined **)0x0) {
      uVar3 = *(uint *)(param_1 + 0x208);
      if (uVar3 < 7) {
        local_90 = (&PTR_s_Initializing_013e99f0)[(int)uVar3];
        uVar6 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar3 * 4);
      }
      else {
        uVar6 = 3;
        local_90 = &DAT_002873af;
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
      uStack_78 = 3;
      local_70 = "State";
      uStack_68 = 5;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e8ccb4 to 00e8cddf has its CatchHandler @ 00e8d4b0 */
      FUN_008bcf9c(&local_108,&local_70,&local_80,&local_90);
      ppuVar2 = local_108;
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      ppuVar2 = ppuVar2 + 8;
      local_a0 = local_70;
      FUN_0117db64(ppuVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x25;
      local_b0 = "SipisClientTransport::socketReconnect";
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar2,&local_d0);
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      ppuVar2 = local_108 + 8;
      local_a0 = local_70;
      FUN_0117db64(ppuVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x1c;
      local_b0 = "\nAlready in the final state.";
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar2,&local_d0);
    }
    FUN_0109275c(&local_108);
  }
  else {
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_108,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0xb80000003b,lVar1,0,uVar8);
    if (local_108 != (undefined **)0x0) {
      uVar3 = *(uint *)(param_1 + 0x208);
      if (uVar3 < 7) {
        local_90 = (&PTR_s_Initializing_013e99f0)[(int)uVar3];
        uVar6 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar3 * 4);
      }
      else {
        uVar6 = 3;
        local_90 = &DAT_002873af;
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
      local_70 = "State";
      uStack_68 = 5;
      local_80 = &DAT_0029b1fb;
      uStack_78 = 3;
                    /* try { // try from 00e8ce14 to 00e8cf37 has its CatchHandler @ 00e8d4ac */
      FUN_008bcf9c(&local_108,&local_70,&local_80,&local_90);
      ppuVar2 = local_108;
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      ppuVar2 = ppuVar2 + 8;
      local_a0 = local_70;
      FUN_0117db64(ppuVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_b0 = "SipisClientTransport::socketReconnect";
      local_a8 = 0x25;
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar2,&local_d0);
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      ppuVar2 = local_108 + 8;
      local_a0 = local_70;
      FUN_0117db64(ppuVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x17;
      local_b0 = "\nInitiating connection.";
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar2,&local_d0);
      local_70 = "Local Address";
      local_80 = &DAT_0029b1fb;
      uStack_68 = 0xd;
      uStack_78 = 3;
                    /* try { // try from 00e8cf54 to 00e8cf63 has its CatchHandler @ 00e8d444 */
      uVar8 = FUN_00a00e08(&local_108,&local_70,&local_80,param_1 + 0x248);
      local_70 = "Remote Address";
      local_80 = &DAT_0029b1fb;
      uStack_78 = 3;
      uStack_68 = 0xe;
                    /* try { // try from 00e8cf7c to 00e8cf87 has its CatchHandler @ 00e8d440 */
      FUN_00a00e08(uVar8,&local_70,&local_80,param_1 + 0x2b8);
    }
    FUN_0109275c(&local_108);
    if ((*(int *)(param_1 + 0x208) == 6) || (*(int *)(param_1 + 0x208) == 0)) {
      *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x20c);
    }
    FUN_00e8edf8(param_1);
    local_108 = (undefined **)0xb;
    local_100 = CONCAT44(*(undefined4 *)(param_1 + 0x178),(undefined4)local_100) &
                0xffffffffffffff00;
    plStack_f0 = (long *)0x0;
    local_f8 = (code *)0x0;
    pppuStack_e0 = (undefined ***)0x0;
    local_e8 = 0;
    local_d8 = 1;
                    /* try { // try from 00e8cfe0 to 00e8cfe7 has its CatchHandler @ 00e8d494 */
    uVar6 = FUN_010aa404(*(undefined8 *)(param_1 + 0x170),&local_108);
    pppuVar4 = pppuStack_e0;
    *(undefined4 *)(param_1 + 0x17c) = uVar6;
    if ((pppuStack_e0 != (undefined ***)0x0) &&
       (iVar7 = FUN_013a0a00(0xffffffff,pppuStack_e0 + 1), iVar7 == 1)) {
                    /* try { // try from 00e8d010 to 00e8d017 has its CatchHandler @ 00e8d404 */
      (*(code *)(*pppuVar4)[2])(pppuVar4);
      iVar7 = FUN_013a0a00(0xffffffff,(long)pppuVar4 + 0xc);
      if (iVar7 == 1) {
        (*(code *)(*pppuVar4)[1])(pppuVar4);
      }
    }
    plVar10 = plStack_f0;
    if ((plStack_f0 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,plStack_f0 + 1), iVar7 == 1)
       ) {
                    /* try { // try from 00e8d060 to 00e8d067 has its CatchHandler @ 00e8d400 */
      (**(code **)(*plVar10 + 0x10))(plVar10);
      iVar7 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
      if (iVar7 == 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
    if (*(int *)(param_1 + 0x208) != 0) {
      *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208);
      *(undefined4 *)(param_1 + 0x208) = 0;
      FUN_0109f05c(param_1 + 0x210);
      FUN_00e8eb24(param_1);
    }
    if (*(int *)(param_1 + 0x17c) != -1) {
      local_e8 = local_e8 & 0xff00000000000000;
      local_108 = &PTR_LAB_013e9958;
      pppuStack_e0 = &local_108;
      local_f8 = FUN_00e8eee0;
      plStack_f0 = (long *)0x0;
                    /* try { // try from 00e8d0e8 to 00e8d0ef has its CatchHandler @ 00e8d42c */
      local_100 = param_1;
      uVar9 = FUN_010aafe4(*(undefined8 *)(param_1 + 0x170),*(int *)(param_1 + 0x17c),
                           param_1 + 0x2b8,&local_108);
      if (pppuStack_e0 != (undefined ***)0x0) {
                    /* try { // try from 00e8d104 to 00e8d10b has its CatchHandler @ 00e8d408 */
        (*(code *)(*pppuStack_e0)[3])(pppuStack_e0,&local_108);
      }
      if ((uVar9 & 1) != 0) {
        return;
      }
    }
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_108,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0xe10000003b,lVar1,0,uVar8);
    if (local_108 != (undefined **)0x0) {
      uVar3 = *(uint *)(param_1 + 0x208);
      if (uVar3 < 7) {
        local_90 = (&PTR_s_Initializing_013e99f0)[(int)uVar3];
        uVar6 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar3 * 4);
      }
      else {
        uVar6 = 3;
        local_90 = &DAT_002873af;
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
      local_70 = "State";
      uStack_68 = 5;
      local_80 = &DAT_0029b1fb;
      uStack_78 = 3;
                    /* try { // try from 00e8d198 to 00e8d2bb has its CatchHandler @ 00e8d4a8 */
      FUN_008bcf9c(&local_108,&local_70,&local_80,&local_90);
      ppuVar2 = local_108;
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      ppuVar2 = ppuVar2 + 8;
      local_a0 = local_70;
      FUN_0117db64(ppuVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_b0 = "SipisClientTransport::socketReconnect";
      local_a8 = 0x25;
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar2,&local_d0);
      ppuVar2 = local_108;
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      ppuVar2 = ppuVar2 + 8;
      local_a0 = local_70;
      FUN_0117db64(ppuVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x47;
      local_b0 = "\nFailed to initiate connection. Will try again after 1500 milliseconds.";
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar2,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar2,&local_d0);
      local_70 = "Local Address";
      local_80 = &DAT_0029b1fb;
      uStack_68 = 0xd;
      uStack_78 = 3;
                    /* try { // try from 00e8d2d8 to 00e8d2e7 has its CatchHandler @ 00e8d428 */
      uVar8 = FUN_00a00e08(&local_108,&local_70,&local_80,param_1 + 0x248);
      local_70 = "Remote Address";
      local_80 = &DAT_0029b1fb;
      uStack_78 = 3;
      uStack_68 = 0xe;
                    /* try { // try from 00e8d300 to 00e8d30b has its CatchHandler @ 00e8d424 */
      FUN_00a00e08(uVar8,&local_70,&local_80,param_1 + 0x2b8);
    }
    FUN_0109275c(&local_108);
    FUN_0109b820(&local_70);
    pcVar5 = local_70;
    lVar1 = CONCAT44(uStack_64,uStack_68);
    local_e8 = local_e8 & 0xff00000000000000;
    local_108 = &PTR_LAB_013e9998;
    local_f8 = FUN_00e8cb60;
    plStack_f0 = (long *)0x0;
    local_100 = param_1;
    pppuStack_e0 = &local_108;
                    /* try { // try from 00e8d34c to 00e8d353 has its CatchHandler @ 00e8d474 */
    plVar10 = operator_new(0x48);
    *plVar10 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar10 + 1);
    plVar10[8] = 0;
    *plVar10 = (long)&PTR_LAB_013ccaa8;
    plVar10[4] = 0;
    plVar10[3] = 0;
    plVar10[6] = 0;
    plVar10[5] = 0;
    *(undefined8 *)((long)plVar10 + 0x37) = 0;
    if (pppuStack_e0 != (undefined ***)0x0) {
                    /* try { // try from 00e8d3a0 to 00e8d3a3 has its CatchHandler @ 00e8d40c */
      lVar11 = (*(code *)(*pppuStack_e0)[2])();
      plVar10[8] = lVar11;
    }
    plVar10[2] = lVar1;
    plVar10[1] = (long)pcVar5;
                    /* try { // try from 00e8d3b8 to 00e8d3c3 has its CatchHandler @ 00e8d448 */
    local_48 = plVar10;
    FUN_0109ed60(param_1 + 0x3f0,&local_48,0x5dc);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return;
}

