// rea decompile_all
// name: FUN_00ec34f4
// address: 0xec34f4
// body: available
// range: 0xec34f4-0xec35f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xec35f0 to 0x121c350 FUN_0121c350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec34f4(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  undefined *local_30;
  undefined4 local_28;
  
  uVar3 = FUN_0109f680();
  if ((uVar3 & 1) != 0) {
    pbVar1 = (byte *)&DAT_002bc31a;
    if (*(byte **)(param_2 + 0x10) != (byte *)0x0) {
      pbVar1 = *(byte **)(param_2 + 0x10);
    }
    if (*(int *)(param_2 + 0x18) == 4) {
      bVar2 = pbVar1[3];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      if (uVar4 == 99) {
        bVar2 = pbVar1[2];
        uVar4 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar4 = (uint)bVar2;
        }
        if (uVar4 == 0x62) {
          bVar2 = pbVar1[1];
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x6c) {
            bVar2 = *pbVar1;
            uVar4 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar4 = (uint)bVar2;
            }
            if (uVar4 == 0x69) {
              local_28 = 4;
              local_30 = &DAT_002bdf52;
              FUN_0121c414(param_1,&local_30);
              return;
            }
          }
        }
      }
    }
  }
  FUN_0121c350(param_1,param_2 + 0x10,0,0x7fffffff);
  return;
}

