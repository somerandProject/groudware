// rea decompile_all
// name: FUN_00fb29d8
// address: 0xfb29d8
// body: available
// range: 0xfb29d8-0xfb2aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00fb29d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_130 [8];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  undefined1 **ppuStack_e8;
  undefined1 *puStack_e0;
  undefined8 uStack_d8;
  undefined1 *local_b0;
  undefined1 **ppuStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined1 *puStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 auStack_68 [72];
  
  local_128 = param_2;
  uStack_120 = param_3;
  local_118 = param_4;
  uStack_110 = param_5;
  local_108 = param_6;
  uStack_100 = param_7;
  local_f8 = param_8;
  iVar1 = FUN_00faf2a8();
  if (iVar1 == 0) {
    ppuStack_e8 = &local_f0;
    puStack_e0 = auStack_130;
    uStack_d8 = 0xffffff80ffffffc8;
    local_f0 = (undefined1 *)register0x00000008;
    iVar1 = FUN_00faf2a8();
    if (iVar1 == 0) {
      local_88 = auStack_68;
      local_6c = 0;
      local_90 = 0;
      local_70 = 1000000000;
      ppuStack_a8 = ppuStack_e8;
      local_b0 = local_f0;
      uStack_98 = uStack_d8;
      puStack_a0 = puStack_e0;
      local_78 = 0x4600000000;
      puStack_80 = local_88;
      FUN_00fb0584(&local_90,0,param_1,&local_b0);
      uVar2 = FUN_00fb28bc(&local_90);
      return uVar2;
    }
  }
  return 0;
}

