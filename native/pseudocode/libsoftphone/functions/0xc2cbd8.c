// rea decompile_all
// name: FUN_00c2cbd8
// address: 0xc2cbd8
// body: available
// range: 0xc2cbd8-0xc2cd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c2cbd8(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 uStack_28;
  
  if (param_2 == 3) {
    uStack_b8 = param_3[1];
    local_c0 = *param_3;
    FUN_01098cd8(&local_60,&local_c0);
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 1) {
        uStack_68 = param_3[1];
        local_70 = *param_3;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        puVar2 = (undefined8 *)FUN_01223c54(&local_a8);
        local_30 = (undefined1 *)((long)&uStack_28 + 4);
        local_80 = puVar2[2];
        uStack_38 = uStack_68;
        local_40 = local_70;
        uStack_88 = puVar2[1];
        local_90 = *puVar2;
        uStack_28 = 0;
                    /* try { // try from 00c2cc4c to 00c2cc6f has its CatchHandler @ 00c2cd04 */
        local_60 = local_90;
        uStack_58 = uStack_88;
        local_50 = local_80;
        uVar3 = FUN_01223c70(&local_30,&local_40,&local_60);
        FUN_0121c350(param_1,uVar3,0,0x7fffffff);
        FUN_0121c4d4(&local_30);
        return;
      }
      local_60 = *param_3;
      *param_3 = 0;
      uVar1 = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)(param_3 + 1) = 0;
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar1);
      FUN_0121c414(param_1,&local_60);
      return;
    }
    uStack_c8 = param_3[1];
    local_d0 = *param_3;
    FUN_0122d2f0(&local_60,&local_d0);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,&local_60);
  FUN_0121c4d4(&local_60);
  return;
}

