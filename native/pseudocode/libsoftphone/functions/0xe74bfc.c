// rea decompile_all
// name: FUN_00e74bfc
// address: 0xe74bfc
// body: available
// range: 0xe74bfc-0xe74da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00e74bfc(long param_1,byte param_2)

{
  long lVar1;
  undefined1 local_160 [4];
  undefined8 local_15c;
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined2 local_110;
  undefined1 local_10e;
  undefined1 local_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined2 local_f0;
  undefined1 local_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined2 local_d0;
  undefined1 local_c8;
  undefined8 local_c4;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined2 local_78;
  undefined1 local_76;
  undefined1 local_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined2 local_58;
  undefined1 local_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined2 local_38;
  
  lVar1 = *(long *)(param_1 + 0x168);
  if (lVar1 == 0) goto LAB_00e74c6c;
  if (*(int *)(lVar1 + 0x4e8) == 0) {
    if (*(int *)(lVar1 + 0x420) == 0) {
      if (*(int *)(lVar1 + 0x490) == 0) {
        param_2 = 0;
        goto LAB_00e74c6c;
      }
    }
    else if (*(int *)(lVar1 + 0x420) == 2) goto LAB_00e74c68;
LAB_00e74c5c:
    if (*(int *)(lVar1 + 0x490) != 2) {
      local_160[0] = 0;
      local_150 = (undefined1 *)((long)&uStack_148 + 4);
      local_140 = (undefined1 *)((long)&uStack_138 + 4);
      local_130 = 0;
      uStack_128 = 0;
      local_110 = 0;
      local_100 = (undefined1 *)((long)&uStack_f8 + 4);
      local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
      uStack_148 = 0;
      local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
      local_a8 = (undefined1 *)((long)&uStack_a0 + 4);
      local_15c = 0;
      uStack_138 = 0;
      uStack_118 = 0x200000002;
      local_120 = 0x200000002;
      local_c4 = 0;
      uStack_80 = 0x200000002;
      local_88 = 0x200000002;
      local_68 = (undefined1 *)((long)&uStack_60 + 4);
      local_10e = 0;
      local_108 = 0;
      local_48 = (undefined1 *)((long)&uStack_40 + 4);
      uStack_f8 = 0;
      local_f0 = 0;
      local_e8 = 0;
      uStack_d8 = 0;
      local_d0 = 0;
      local_c8 = 0;
      uStack_b0 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_78 = 0;
      local_76 = 0;
      local_70 = 0;
      uStack_60 = 0;
      local_58 = 0;
      local_50 = 0;
      uStack_40 = 0;
      local_38 = 0;
                    /* try { // try from 00e74d44 to 00e74d4b has its CatchHandler @ 00e74da4 */
      FUN_00d3088c(lVar1,local_160);
      param_2 = (int)local_15c == 2;
      FUN_0121c4d4(&local_48);
      FUN_0121c4d4(&local_68);
      FUN_0121c4d4(&local_a8);
      FUN_0121c4d4(&local_b8);
      FUN_0121c4d4(&local_e0);
      FUN_0121c4d4(&local_100);
      FUN_0121c4d4(&local_140);
      FUN_0121c4d4(&local_150);
      goto LAB_00e74c6c;
    }
  }
  else if ((*(int *)(lVar1 + 0x4e8) != 2) && (*(int *)(lVar1 + 0x420) != 2)) goto LAB_00e74c5c;
LAB_00e74c68:
  param_2 = 1;
LAB_00e74c6c:
  return param_2 & 1;
}

