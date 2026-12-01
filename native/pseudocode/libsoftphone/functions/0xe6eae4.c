// rea decompile_all
// name: FUN_00e6eae4
// address: 0xe6eae4
// body: available
// range: 0xe6eae4-0xe6ec33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6eae4(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long local_c0 [6];
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_c0,"/builds/master/acrobits/siplib/src/Sip_Publication.cpp",0x8300000036,
               param_1 + 8,0,uVar2);
  if (local_c0[0] != 0) {
    local_30 = 0;
    uStack_28 = 0;
    uStack_88 = 3;
    local_90 = &DAT_0029b1fb;
    uStack_48 = CONCAT44(uStack_84,3);
    local_40 = 0;
    uStack_38 = 0;
    local_50 = &DAT_0029b1fb;
                    /* try { // try from 00e6eb5c to 00e6ebbf has its CatchHandler @ 00e6ec34 */
    FUN_0117da1c(&local_30,&local_40,&local_90,&local_50);
    uStack_58 = CONCAT44(uStack_24,uStack_28);
    lVar1 = local_c0[0] + 0x40;
    local_60 = local_30;
    FUN_0117db64(lVar1,&local_60);
    uStack_78 = CONCAT44(uStack_34,uStack_38);
    local_68 = 0x17;
    local_70 = "Sip::Publication::reset";
    local_80 = local_40;
    FUN_0117d7a0(lVar1,&local_70,&local_80);
    FUN_0117dc58(lVar1,&local_90);
  }
  FUN_0109275c(local_c0);
  FUN_0109f158(param_1 + 0x28);
  FUN_00e6ec48(param_1);
  *(undefined4 *)(param_1 + 0x160) = 0;
  **(undefined1 **)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  **(undefined1 **)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  **(undefined1 **)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  **(undefined1 **)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  **(undefined1 **)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  **(undefined1 **)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}

