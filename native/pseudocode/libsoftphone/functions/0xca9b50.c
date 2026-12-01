// rea decompile_all
// name: FUN_00ca9b50
// address: 0xca9b50
// body: available
// range: 0xca9b50-0xca9d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca9b50(long param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined4 local_a0 [2];
  undefined4 local_98 [2];
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 local_80 [2];
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined4 local_68 [2];
  undefined1 *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 local_48;
  
  local_a0[0] = 0;
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  local_78 = (undefined1 *)((long)&uStack_70 + 4);
  local_98[0] = 0;
  local_80[0] = 0;
  uStack_88 = 0;
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  uStack_70 = 0;
  local_68[0] = 0;
  uStack_58 = 0;
  if (*(int *)(*(long *)(param_1 + 0xf8) + -4) != 0) {
    local_50 = "doNotDisturbOn";
    local_48 = 0xe;
                    /* try { // try from 00ca9bbc to 00ca9d67 has its CatchHandler @ 00ca9d98 */
    uVar4 = FUN_0122bc3c((long *)(param_1 + 0x108),&local_50,0xffffffff);
    if (((int)uVar4 < 0) ||
       (lVar5 = *(long *)(*(long *)(param_1 + 0x108) + (ulong)uVar4 * 8), lVar5 == 0)) {
      lVar5 = FUN_0122c33c();
    }
    piVar7 = *(int **)(lVar5 + 8);
    piVar1 = &DAT_002bc31a;
    if (piVar7 != (int *)0x0) {
      piVar1 = piVar7;
    }
    if (piVar7[-1] == 5) {
      if (!(*piVar1 != 0x736c6166 || (char)piVar1[1] != 'e')) {
        local_a0[0] = 2;
      }
    }
    else if ((piVar7[-1] == 4) && (*piVar1 == 0x65757274)) {
      local_a0[0] = 1;
    }
  }
  FUN_00ca9dac(local_98,param_1 + 0x128);
  FUN_00ca9dac(local_80,param_1 + 0x158);
  FUN_00ca9dac(local_68,param_1 + 0x188);
  uVar6 = FUN_00ca9eec(param_1 + 8,local_a0);
  if ((uVar6 & 1) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = uVar3;
    FUN_0121c688(param_1 + 0x68,param_1 + 0x18);
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    FUN_0121c688(param_1 + 0x80,param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    FUN_0121c688(param_1 + 0x98,param_1 + 0x48);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = local_a0[0];
    *(undefined4 *)(param_1 + 0x10) = local_98[0];
    local_a0[0] = uVar2;
    local_98[0] = uVar3;
    FUN_0121c688(param_1 + 0x18,&local_90);
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = local_80[0];
    local_80[0] = uVar2;
    FUN_0121c688(param_1 + 0x30,&local_78);
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = local_68[0];
    local_68[0] = uVar2;
    FUN_0121c688(param_1 + 0x48,&local_60);
    FUN_0109f05c(param_1 + 0x1e0);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_90);
  return;
}

