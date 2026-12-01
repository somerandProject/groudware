// rea decompile_all
// name: FUN_00cccb20
// address: 0xcccb20
// body: available
// range: 0xcccb20-0xcccd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cccb20(long param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined *local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  undefined4 local_d8;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_1 + 0xd8) == 0) {
    *(undefined4 *)(param_1 + 0xd8) = param_2;
  }
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x95c00000030,
               param_1 + 200,0,uVar3);
  if (local_d0[0] != 0) {
    local_40 = "Session Id";
    uStack_38 = 10;
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
                    /* try { // try from 00cccbac to 00cccc43 has its CatchHandler @ 00cccd2c */
    FUN_008ad3f0(local_d0,&local_40,&local_50,param_1 + 0x180);
    local_a0 = &DAT_0029b1fb;
    uStack_98 = 3;
    uStack_58 = 3;
    uStack_54 = uStack_94;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = local_d0[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x29;
    local_80 = "Msrp::Core::PrivateSession::setStateError";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    uVar2 = *(uint *)(param_1 + 0xd8);
    if (uVar2 < 4) {
      local_60 = (&PTR_DAT_013e40a8)[(int)uVar2];
      uVar4 = *(undefined4 *)(&DAT_002cf1e0 + (long)(int)uVar2 * 4);
    }
    else {
      uVar4 = 4;
      local_60 = &DAT_002c3ef3;
    }
    _uStack_58 = CONCAT44(uStack_54,uVar4);
    local_50 = &DAT_0029b1fb;
    local_40 = "Error";
    uStack_38 = 5;
    uStack_48 = 3;
                    /* try { // try from 00cccca0 to 00ccccb3 has its CatchHandler @ 00cccd28 */
    uVar3 = FUN_008bcf9c(local_d0,&local_40,&local_50,&local_60);
    local_d8 = 7;
    local_e0 = "Details";
    if (*(int *)(param_3 + 1) == 0) {
      uStack_e8 = CONCAT44(uStack_e8._4_4_,1);
      local_f0 = &DAT_00281d28;
    }
    else {
      uStack_e8 = param_3[1];
      local_f0 = (undefined *)*param_3;
    }
                    /* try { // try from 00ccccf0 to 00ccccfb has its CatchHandler @ 00cccd24 */
    FUN_009bfeac(uVar3,&local_e0,&local_f0);
  }
  FUN_0109275c(local_d0);
  FUN_00ccc8cc(param_1,5);
  return;
}

