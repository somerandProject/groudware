// rea decompile_all
// name: FUN_00e6d6b8
// address: 0xe6d6b8
// body: available
// range: 0xe6d6b8-0xe6d977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6d6b8(long param_1)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  bVar3 = *(int *)(param_1 + 0x20) == 1;
  bVar4 = *(long *)(param_1 + 0x58) != 0;
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Sip_Publication.cpp",0xc600000036,
               param_1 + 8,0,uVar6);
  if (local_f0[0] != 0) {
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = 3;
    uStack_74 = uStack_b4;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e6d758 to 00e6d7bb has its CatchHandler @ 00e6d98c */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = uStack_58;
    uStack_84 = uStack_54;
    lVar1 = local_f0[0] + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x19;
    local_a0 = "Sip::Publication::publish";
    local_b0 = local_70;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
    uVar2 = *(uint *)(param_1 + 0x20);
    if (uVar2 < 6) {
      local_80 = (&PTR_s_NotPublished_013e9318)[(int)uVar2];
      uVar7 = *(undefined4 *)(&DAT_002d9d34 + (long)(int)uVar2 * 4);
    }
    else {
      uVar7 = 3;
      local_80 = &DAT_002873af;
    }
    _uStack_78 = CONCAT44(uStack_74,uVar7);
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_58 = 5;
    local_60 = "State";
                    /* try { // try from 00e6d818 to 00e6d82b has its CatchHandler @ 00e6d988 */
    uVar6 = FUN_008bcf9c(local_f0,&local_60,&local_70,&local_80);
    bVar5 = *(long *)(param_1 + 0x58) != 0;
    local_90 = &DAT_0027c07d;
    if (bVar5) {
      local_90 = &DAT_00275f42;
    }
    uVar7 = 2;
    if (bVar5) {
      uVar7 = 3;
    }
    local_60 = "Request In Progress";
    _uStack_88 = CONCAT44(uStack_84,uVar7);
    uStack_58 = 0x13;
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
                    /* try { // try from 00e6d878 to 00e6d887 has its CatchHandler @ 00e6d984 */
    uVar6 = FUN_008e22fc(uVar6,&local_60,&local_70,&local_90);
    local_a0 = "Yes";
    if (bVar3 && bVar4) {
      local_a0 = "No";
    }
    local_98 = 2;
    if (!bVar3 || !bVar4) {
      local_98 = 3;
    }
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0xb;
    local_60 = "Publish Now";
    uStack_68 = 3;
                    /* try { // try from 00e6d8b8 to 00e6d8c7 has its CatchHandler @ 00e6d980 */
    uVar6 = FUN_008e22fc(uVar6,&local_60,&local_70,&local_a0);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0xc;
    local_60 = "Content Type";
    uStack_68 = 3;
                    /* try { // try from 00e6d8ec to 00e6d8f7 has its CatchHandler @ 00e6d97c */
    uVar6 = FUN_008ad3f0(uVar6,&local_60,&local_70,param_1 + 0x158);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 4;
    local_60 = "Body";
    uStack_68 = 3;
                    /* try { // try from 00e6d918 to 00e6d923 has its CatchHandler @ 00e6d978 */
    FUN_008ad3f0(uVar6,&local_60,&local_70,param_1 + 0x168);
  }
  FUN_0109275c(local_f0);
  if (!bVar3 || !bVar4) {
    if (*(int *)(param_1 + 0x20) == 1) {
      FUN_0109ef70(param_1 + 0x60);
    }
    else {
      FUN_00e6dc0c(param_1,1);
    }
    FUN_00e6de64(param_1);
  }
  return;
}

