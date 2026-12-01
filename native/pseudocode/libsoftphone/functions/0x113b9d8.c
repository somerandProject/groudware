// rea decompile_all
// name: FUN_0113b9d8
// address: 0x113b9d8
// body: available
// range: 0x113b9d8-0x113bbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0113b9d8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  int local_a0;
  short local_9c;
  short local_9a;
  short local_98;
  short local_96;
  short local_94;
  short local_92;
  short local_90;
  short local_8e;
  undefined1 auStack_88 [16];
  undefined4 *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  int local_58;
  short local_54;
  short local_52;
  short local_50;
  short local_4e;
  short local_4c;
  short local_4a;
  short local_48;
  short local_46;
  undefined1 auStack_40 [16];
  
  if (*(int *)(param_1 + 0x100) != 0) {
    local_70 = *(undefined4 *)(param_2 + 1);
    local_78 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_78 = (undefined4 *)*param_2;
    }
    FUN_010a4c58(auStack_68,&local_78,0);
    local_b8 = *(undefined4 *)(param_1 + 0x100);
    local_c0 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xf8) != (undefined4 *)0x0) {
      local_c0 = *(undefined4 **)(param_1 + 0xf8);
    }
                    /* try { // try from 0113ba48 to 0113ba57 has its CatchHandler @ 0113bbbc */
    FUN_010a4c58(auStack_b0,&local_c0,0);
    puVar1 = (undefined8 *)(param_1 + 0xf8);
    if ((local_a0 == 0) || (local_58 == 0)) {
      if (((local_9c == 0) && (((local_9a == 0 && (local_98 == 0)) && (local_96 == 0)))) &&
         ((((local_94 == 0 && (local_92 == 0)) && (local_90 == 0)) && (local_8e == 0)))) {
        puVar1 = param_2;
      }
      else if (((local_54 == 0) && (local_52 == 0)) &&
              (((local_50 == 0 && (((local_4e == 0 && (local_4c == 0)) && (local_4a == 0)))) &&
               (local_48 == 0)))) {
        if (local_46 != 0) {
          param_2 = puVar1;
        }
        puVar1 = param_2;
      }
    }
    param_2 = puVar1;
    FUN_0121c4d4(auStack_88);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_40);
    FUN_0121c4d4(auStack_68);
  }
  return param_2;
}

