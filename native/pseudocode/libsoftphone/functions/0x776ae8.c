// rea decompile_all
// name: FUN_00776ae8
// address: 0x776ae8
// body: available
// range: 0x776ae8-0x776bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00776ae8(long *param_1)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 local_118;
  undefined7 uStack_110;
  undefined1 local_109;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined4 local_100;
  undefined3 uStack_fc;
  undefined1 local_f9;
  undefined7 local_f8;
  undefined1 uStack_f1;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined7 local_e8;
  undefined1 uStack_e1;
  undefined7 uStack_e0;
  undefined1 local_d9;
  undefined7 local_d8;
  undefined1 uStack_d1;
  undefined7 uStack_d0;
  undefined1 local_c9;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined4 local_a0;
  undefined7 uStack_9c;
  undefined1 local_95;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 uStack_38;
  
  lVar1 = FUN_00c52b58();
  plVar3 = *(long **)(lVar1 + 0x30);
  pcVar2 = *(char **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\0')) {
    local_118 = 0;
    uStack_110 = 0;
    local_101 = 1;
    local_f9 = 1;
    local_e9 = 1;
    local_d9 = 1;
    local_c9 = 1;
    local_a1 = 1;
    local_95 = 1;
    local_50 = (long)&uStack_48 + 4;
    local_109 = 0;
    uStack_108 = 0;
    local_40 = (long)&uStack_38 + 4;
    local_100 = 0;
    uStack_fc = 0;
    local_f8 = 0;
    uStack_f1 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e1 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d1 = 0;
    uStack_d0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_a9 = 0;
    local_b8 = 0;
    uStack_c0 = 0;
    local_c8 = 0;
    local_a0 = 0;
    uStack_9c = 0x10001000000;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_38 = 0;
  }
  else {
    FUN_006aff28(&local_118,param_1);
  }
                    /* try { // try from 00776bd4 to 00776bdf has its CatchHandler @ 00776bfc */
  (**(code **)(*plVar3 + 0x60))(plVar3,&local_118);
  FUN_006b0e70(&local_118);
  return;
}

