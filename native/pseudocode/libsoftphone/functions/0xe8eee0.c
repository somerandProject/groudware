// rea decompile_all
// name: FUN_00e8eee0
// address: 0xe8eee0
// body: available
// range: 0xe8eee0-0xe8f58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8eee0(long param_1)

{
  long lVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  undefined4 uVar13;
  long *local_108;
  ulong local_100;
  int local_f8;
  undefined4 *local_f0;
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
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined6 uStack_56;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  iVar8 = FUN_010acdc4(*(undefined8 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x17c));
  uVar5 = uStack_64;
  uVar13 = uStack_68;
  uStack_68 = (undefined4)param_1;
  uVar4 = uStack_68;
  uStack_64 = (undefined4)((ulong)param_1 >> 0x20);
  uVar6 = uStack_64;
  uStack_68 = uVar13;
  uStack_64 = uVar5;
  if (iVar8 == 4) {
    lVar1 = param_1 + 0x248;
    uVar9 = FUN_010ad0c0(*(undefined8 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x17c),lVar1);
    if ((uVar9 & 1) != 0) {
      uStack_4c = 0;
      uStack_50 = 0;
      local_70 = 0x13e9958;
      uStack_6c = 0;
      local_48 = (long *)&local_70;
      local_60 = 0xf63c;
      uStack_5e = 0xe8;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_56 = 0;
                    /* try { // try from 00e8ef5c to 00e8ef63 has its CatchHandler @ 00e8f5a4 */
      uStack_68 = uVar4;
      uStack_64 = uVar6;
      uVar9 = FUN_010acab8(*(undefined8 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x17c),
                           &local_70);
      if (local_48 != (long *)0x0) {
                    /* try { // try from 00e8ef78 to 00e8ef7f has its CatchHandler @ 00e8f5a0 */
        (**(code **)(*local_48 + 0x18))(local_48,&local_70);
      }
      if ((uVar9 & 1) != 0) {
        bVar7 = FUN_0099721c(lVar1);
        *(byte *)(param_1 + 0x398) = bVar7 & 1;
        FUN_00e905c0(param_1);
        local_e8 = 0;
        local_f0 = &DAT_002bc31a;
        FUN_010bba50(&local_70,lVar1,&local_f0);
        FUN_0121cd54(param_1 + 0x3a0,&local_70,0,0x7fffffff);
        FUN_0121c4d4(&local_70);
        uStack_64 = 0;
        local_60 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_5e = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        local_70 = 1;
                    /* try { // try from 00e8effc to 00e8f003 has its CatchHandler @ 00e8f590 */
        FUN_0104f968(&local_70,*(undefined2 *)(param_1 + 0x26c));
        local_f8 = local_70 + -1;
        local_100 = (ulong)&local_70 | 4;
        FUN_0121cc9c(param_1 + 0x3b0,&local_100);
        uVar10 = FUN_0108f990(0);
        FUN_01092b54(&local_70,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                     0x10c0000003b,param_1 + 0x160,0,uVar10);
        if (CONCAT44(uStack_6c,local_70) != 0) {
          uVar2 = *(uint *)(param_1 + 0x208);
          if (uVar2 < 7) {
            local_a0 = (&PTR_s_Initializing_013e99f0)[(int)uVar2];
            uVar13 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar2 * 4);
          }
          else {
            uVar13 = 3;
            local_a0 = &DAT_002873af;
          }
          uStack_98 = CONCAT44(uStack_98._4_4_,uVar13);
          uStack_88 = 3;
          local_80 = "State";
          uStack_78 = 5;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 00e8f3d0 to 00e8f4fb has its CatchHandler @ 00e8f5d4 */
          FUN_008bcf9c(&local_70,&local_80,&local_90,&local_a0);
          local_e0 = &DAT_0029b1fb;
          lVar12 = CONCAT44(uStack_6c,local_70);
          local_80 = (char *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar12 = lVar12 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar12,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x25;
          local_c0 = "SipisClientTransport::socketConnected";
          local_d0 = local_90;
          FUN_0117d7a0(lVar12,&local_c0,&local_d0);
          FUN_0117dc58(lVar12,&local_e0);
          local_e0 = &DAT_0029b1fb;
          lVar12 = CONCAT44(uStack_6c,local_70);
          local_80 = (char *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar12 = lVar12 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar12,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0xb;
          local_c0 = "\nConnected.";
          local_d0 = local_90;
          FUN_0117d7a0(lVar12,&local_c0,&local_d0);
          FUN_0117dc58(lVar12,&local_e0);
          local_90 = &DAT_0029b1fb;
          uStack_78 = 0xd;
          local_80 = "Local Address";
          uStack_88 = 3;
                    /* try { // try from 00e8f51c to 00e8f52f has its CatchHandler @ 00e8f58c */
          FUN_00a00e08(&local_70,&local_80,&local_90,lVar1);
        }
        FUN_0109275c(&local_70);
        iVar8 = *(int *)(param_1 + 0x20c);
        if (*(int *)(param_1 + 0x208) != iVar8) {
          *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208);
          *(int *)(param_1 + 0x208) = iVar8;
          FUN_0109f05c(param_1 + 0x210);
          FUN_00e8eb24(param_1);
          iVar8 = *(int *)(param_1 + 0x208);
        }
        if (iVar8 == 3) {
          FUN_00e8e4dc(param_1);
          return;
        }
        if (iVar8 == 2) {
          FUN_00e8d988(param_1);
          return;
        }
        return;
      }
    }
  }
  uVar10 = FUN_0108f990(0);
  FUN_01092b54(&local_70,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",0x11b0000003b
               ,param_1 + 0x160,0,uVar10);
  if (CONCAT44(uStack_6c,local_70) != 0) {
    uVar2 = *(uint *)(param_1 + 0x208);
    if (uVar2 < 7) {
      local_a0 = (&PTR_s_Initializing_013e99f0)[(int)uVar2];
      uVar13 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar2 * 4);
    }
    else {
      uVar13 = 3;
      local_a0 = &DAT_002873af;
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar13);
    uStack_88 = 3;
    local_80 = "State";
    uStack_78 = 5;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00e8f120 to 00e8f24b has its CatchHandler @ 00e8f628 */
    FUN_008bcf9c(&local_70,&local_80,&local_90,&local_a0);
    local_e0 = &DAT_0029b1fb;
    lVar1 = CONCAT44(uStack_6c,local_70);
    local_80 = (char *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar1 = lVar1 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x25;
    local_c0 = "SipisClientTransport::socketConnected";
    local_d0 = local_90;
    FUN_0117d7a0(lVar1,&local_c0,&local_d0);
    FUN_0117dc58(lVar1,&local_e0);
    local_e0 = &DAT_0029b1fb;
    lVar1 = CONCAT44(uStack_6c,local_70);
    local_80 = (char *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar1 = lVar1 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x48;
    local_c0 = "\nFailed to establish connection. Will try again after 1500 milliseconds.";
    local_d0 = local_90;
    FUN_0117d7a0(lVar1,&local_c0,&local_d0);
    FUN_0117dc58(lVar1,&local_e0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0xd;
    local_80 = "Local Address";
    uStack_88 = 3;
                    /* try { // try from 00e8f270 to 00e8f27f has its CatchHandler @ 00e8f5d0 */
    uVar10 = FUN_00a00e08(&local_70,&local_80,&local_90,param_1 + 0x248);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0xe;
    local_80 = "Remote Address";
    uStack_88 = 3;
                    /* try { // try from 00e8f2a0 to 00e8f2ab has its CatchHandler @ 00e8f5cc */
    FUN_00a00e08(uVar10,&local_80,&local_90,param_1 + 0x2b8);
  }
  FUN_0109275c(&local_70);
  FUN_0109b820(&local_80);
  pcVar3 = local_80;
  lVar1 = CONCAT44(uStack_74,uStack_78);
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = 0x13e9998;
  uStack_6c = 0;
  local_60 = 0xcb60;
  uStack_5e = 0xe8;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  uStack_68 = uVar4;
  uStack_64 = uVar6;
  local_48 = (long *)&local_70;
                    /* try { // try from 00e8f2ec to 00e8f2f3 has its CatchHandler @ 00e8f604 */
  plVar11 = operator_new(0x48);
  *plVar11 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar11 + 1);
  plVar11[8] = 0;
  *plVar11 = (long)&PTR_LAB_013ccaa8;
  plVar11[4] = 0;
  plVar11[3] = 0;
  plVar11[6] = 0;
  plVar11[5] = 0;
  *(undefined8 *)((long)plVar11 + 0x37) = 0;
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00e8f340 to 00e8f343 has its CatchHandler @ 00e8f5b4 */
    lVar12 = (**(code **)(*local_48 + 0x10))();
    plVar11[8] = lVar12;
  }
  plVar11[2] = lVar1;
  plVar11[1] = (long)pcVar3;
                    /* try { // try from 00e8f358 to 00e8f363 has its CatchHandler @ 00e8f5d8 */
  local_108 = plVar11;
  FUN_0109ed60(param_1 + 0x3f0,&local_108,0x5dc);
  if (local_108 != (long *)0x0) {
    (**(code **)(*local_108 + 8))();
  }
  return;
}

