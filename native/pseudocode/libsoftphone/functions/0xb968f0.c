// rea decompile_all
// name: FUN_00b968f0
// address: 0xb968f0
// body: available
// range: 0xb968f0-0xb96ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b968f0(long *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  if (*(int *)(DAT_014693a0 + 0x3c8) == 0) {
    FUN_00b67df0(auStack_70,0);
    local_58 = 0x47;
    local_60 = "onCallRepositoryChanged, no calls, setting user preferred route to %{}\n";
    FUN_006810dc(&local_50,&local_60,auStack_70);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 00b9697c to 00b96983 has its CatchHandler @ 00b96ac4 */
    FUN_00c30fe4(&local_40);
    FUN_0121c4d4(&local_50);
    uVar4 = *(uint *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x3a) = 0;
    if (uVar4 != 0) {
      if ((uVar4 >> 2 & 1) != 0) {
        (**(code **)(**(long **)(DAT_014693a0 + 0x7e8) + 0xc0))
                  (*(long **)(DAT_014693a0 + 0x7e8),4,0);
        uVar4 = *(uint *)(param_1 + 0x30);
      }
      if ((uVar4 >> 1 & 1) != 0) {
        (**(code **)(**(long **)(DAT_014693a0 + 0x7e8) + 0xc0))
                  (*(long **)(DAT_014693a0 + 0x7e8),2,0);
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  else if (param_1[0x2c] != 0) {
    FUN_00b6b6c8();
  }
  lVar6 = param_1[2];
  FUN_00b6d414(lVar6,lVar6 + 0x30);
  FUN_00b6d414(lVar6,lVar6 + 0x40);
  FUN_00b9656c(param_1);
  iVar3 = (**(code **)(*param_1 + 0x18))(param_1);
  lVar6 = param_1[0x2f];
  if ((lVar6 == 0) || ((*(long *)(lVar6 + 0x10) == 0 && (*(long *)(lVar6 + 0x18) == 0)))) {
    bVar1 = 0;
  }
  else {
    bVar1 = FUN_00b6d1a4(lVar6);
  }
  uVar5 = FUN_00905108(DAT_014693a0 + 0x358);
  bVar2 = (**(code **)(*param_1 + 0x70))(param_1);
  if (((uVar5 & 1) == 0) || (((iVar3 == 2 | bVar1 | bVar2) & 1) == 0)) {
    uVar4 = (**(code **)(*param_1 + 0x78))(param_1);
  }
  else {
    uVar4 = 1;
  }
  (**(code **)(*param_1 + 0xc0))(param_1,uVar4 & 1);
  FUN_00b94698(param_1);
  return;
}

