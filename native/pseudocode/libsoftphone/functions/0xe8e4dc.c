// rea decompile_all
// name: FUN_00e8e4dc
// address: 0xe8e4dc
// body: available
// range: 0xe8e4dc-0xe8ea27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8e4dc(long param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 uVar5;
  long lVar6;
  long *local_140;
  char *local_138;
  undefined4 local_130;
  undefined4 local_124;
  char *local_120;
  undefined8 local_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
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
  undefined **local_70;
  long local_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  if (*(int *)(param_1 + 0x3c4) < 20000) {
    local_110 = (undefined1 *)((long)&uStack_108 + 4);
    local_f0 = (undefined1 *)((long)&uStack_e8 + 4);
    uStack_108 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    local_70 = (undefined **)0x273f21;
    local_68._0_4_ = 0xb;
                    /* try { // try from 00e8e540 to 00e8e54b has its CatchHandler @ 00e8ea9c */
    FUN_0121cc9c(&local_110,&local_70);
    local_80 = "Version";
    uStack_78 = 7;
    local_70 = (undefined **)&DAT_002a5835;
    local_68._0_4_ = 3;
                    /* try { // try from 00e8e574 to 00e8e57f has its CatchHandler @ 00e8ea94 */
    FUN_0121c414(&local_90,&local_70);
                    /* try { // try from 00e8e584 to 00e8e593 has its CatchHandler @ 00e8ea88 */
    FUN_00a77e4c(&local_100,&local_80,&local_90);
    FUN_0121c4d4(&local_90);
    local_68._0_4_ = 8;
    local_70 = (undefined **)0x29695e;
                    /* try { // try from 00e8e5b4 to 00e8e5bf has its CatchHandler @ 00e8ea80 */
    FUN_00e94ba0(&local_100,&local_70,param_1 + 0x1d8);
    local_70 = (undefined **)&DAT_00273027;
    local_68 = CONCAT44(local_68._4_4_,2);
                    /* try { // try from 00e8e5d8 to 00e8e5df has its CatchHandler @ 00e8ea78 */
    FUN_0121cc9c(&local_f0,&local_70);
    local_120 = (char *)((long)&local_118 + 4);
    local_118 = 0;
                    /* try { // try from 00e8e5f0 to 00e8e5fb has its CatchHandler @ 00e8eaa4 */
    FUN_00e94040(&local_110,&local_120);
                    /* try { // try from 00e8e5fc to 00e8e62b has its CatchHandler @ 00e8eaac */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_70,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0x3480000003b,param_1 + 0x160,0,uVar3);
    if (local_70 != (undefined **)0x0) {
      uVar2 = *(uint *)(param_1 + 0x208);
      if (uVar2 < 7) {
        local_a0 = (&PTR_s_Initializing_013e99f0)[(int)uVar2];
        uVar5 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar2 * 4);
      }
      else {
        uVar5 = 3;
        local_a0 = &DAT_002873af;
      }
      uStack_98 = CONCAT44(uStack_98._4_4_,uVar5);
      uStack_88 = 3;
      local_80 = "State";
      uStack_78 = 5;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00e8e6a0 to 00e8e7cb has its CatchHandler @ 00e8eab8 */
      FUN_008bcf9c(&local_70,&local_80,&local_90,&local_a0);
      ppuVar1 = local_70;
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      ppuVar1 = ppuVar1 + 8;
      local_b0 = local_80;
      FUN_0117db64(ppuVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x22;
      local_c0 = "SipisClientTransport::writeSipPing";
      local_d0 = local_90;
      FUN_0117d7a0(ppuVar1,&local_c0,&local_d0);
      FUN_0117dc58(ppuVar1,&local_e0);
      ppuVar1 = local_70;
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      ppuVar1 = ppuVar1 + 8;
      local_b0 = local_80;
      FUN_0117db64(ppuVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x1a;
      local_c0 = "\nWriting SIP ping message.";
      local_d0 = local_90;
      FUN_0117d7a0(ppuVar1,&local_c0,&local_d0);
      FUN_0117dc58(ppuVar1,&local_e0);
      local_90 = &DAT_0029b1fb;
      uStack_78 = 0xd;
      local_80 = "Local Address";
      uStack_88 = 3;
                    /* try { // try from 00e8e7f0 to 00e8e7ff has its CatchHandler @ 00e8ea3c */
      uVar3 = FUN_00a00e08(&local_70,&local_80,&local_90,param_1 + 0x248);
      local_90 = &DAT_0029b1fb;
      uStack_78 = 0xe;
      local_80 = "Remote Address";
      uStack_88 = 3;
                    /* try { // try from 00e8e820 to 00e8e82b has its CatchHandler @ 00e8ea38 */
      uVar3 = FUN_00a00e08(uVar3,&local_80,&local_90,param_1 + 0x2b8);
      local_90 = &DAT_0029b1fb;
      local_124 = (undefined4)local_118;
      local_80 = "Message Size";
      uStack_78 = 0xc;
      uStack_88 = 3;
                    /* try { // try from 00e8e854 to 00e8e8ef has its CatchHandler @ 00e8eab4 */
      plVar4 = (long *)FUN_008e24ac(uVar3,&local_80,&local_90,&local_124);
      local_e0 = &DAT_0029b1fb;
      uStack_d8 = 3;
      lVar6 = *plVar4;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_80 = (char *)0x0;
      uStack_78 = 0;
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      lVar6 = lVar6 + 0x60;
      local_b0 = local_80;
      FUN_0117db64(lVar6,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "";
      if (local_120 != (char *)0x0) {
        local_c0 = local_120;
      }
      local_b8 = (undefined4)local_118;
      local_d0 = local_90;
      FUN_0117d7a0(lVar6,&local_c0,&local_d0);
      FUN_0117dc58(lVar6,&local_e0);
    }
    FUN_0109275c(&local_70);
    local_138 = "";
    if (local_120 != (char *)0x0) {
      local_138 = local_120;
    }
    local_130 = (undefined4)local_118;
                    /* try { // try from 00e8e91c to 00e8e923 has its CatchHandler @ 00e8eaa4 */
    FUN_010ac9bc(*(undefined8 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x17c),&local_138);
    uStack_4c = 0;
    uStack_50 = 0;
    local_70 = &PTR_LAB_013e9998;
    local_60 = FUN_00e8e4dc;
    uStack_58 = 0;
    local_68 = param_1;
    local_48 = &local_70;
                    /* try { // try from 00e8e948 to 00e8e94f has its CatchHandler @ 00e8ea68 */
    plVar4 = operator_new(0x48);
    *plVar4 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar4 + 1);
    plVar4[8] = 0;
    *plVar4 = (long)&PTR_LAB_013ccaa8;
    plVar4[4] = 0;
    plVar4[3] = 0;
    plVar4[6] = 0;
    plVar4[5] = 0;
    *(undefined8 *)((long)plVar4 + 0x37) = 0;
    if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00e8e99c to 00e8e99f has its CatchHandler @ 00e8ea28 */
      lVar6 = (*(code *)(*local_48)[2])();
      plVar4[8] = lVar6;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x3c4);
    plVar4[1] = (long)"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp";
    plVar4[2] = 0x3550000003b;
    local_140 = plVar4;
                    /* try { // try from 00e8e9bc to 00e8e9c3 has its CatchHandler @ 00e8ea40 */
    FUN_0109ed60(param_1 + 0x3f0,&local_140,uVar5);
    if (local_140 != (long *)0x0) {
      (**(code **)(*local_140 + 8))();
    }
    local_140 = (long *)0xffffffffffffffff;
    *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) << 1;
    FUN_0121c4d4(&local_120);
    FUN_0121c4d4(&local_f0);
    FUN_008bf8bc(&local_100);
    FUN_0121c4d4(&local_110);
  }
  return;
}

