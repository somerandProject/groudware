// rea decompile_all
// name: FUN_00d54f48
// address: 0xd54f48
// body: available
// range: 0xd54f48-0xd551bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd551a8 to 0xd551bc FUN_00d551bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d54f48(char *param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if (((*param_1 == *param_2) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
     (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) {
    iVar3 = *(int *)(param_1 + 0x18);
    puVar1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_1 + 0x10);
    }
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_2 + 0x10);
    }
    if ((iVar3 == *(int *)(param_2 + 0x18)) &&
       ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
      iVar3 = *(int *)(param_1 + 0x28);
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_1 + 0x20);
      }
      puVar2 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x20) != (undefined4 *)0x0) {
        puVar2 = *(undefined4 **)(param_2 + 0x20);
      }
      if ((iVar3 == *(int *)(param_2 + 0x28)) &&
         ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
        if (((param_1[0x30] == param_2[0x30]) &&
            ((((param_1[0x31] == param_2[0x31] && (param_1[0x32] == param_2[0x32])) &&
              (param_1[0x33] == param_2[0x33])) &&
             ((param_1[0x34] == param_2[0x34] && (param_1[0x35] == param_2[0x35])))))) &&
           ((((param_1[0x36] == param_2[0x36] &&
              ((param_1[0x37] == param_2[0x37] && (param_1[0x38] == param_2[0x38])))) &&
             (param_1[0x39] == param_2[0x39])) &&
            ((((((param_1[0x3a] == param_2[0x3a] && (param_1[0x3b] == param_2[0x3b])) &&
                (*(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c))) &&
               (((*(int *)(param_1 + 0x40) == *(int *)(param_2 + 0x40) &&
                 (*(int *)(param_1 + 0x44) == *(int *)(param_2 + 0x44))) &&
                ((*(int *)(param_1 + 0x48) == *(int *)(param_2 + 0x48) &&
                 ((*(int *)(param_1 + 0x4c) == *(int *)(param_2 + 0x4c) &&
                  (param_1[0x50] == param_2[0x50])))))))) && (param_1[0x51] == param_2[0x51])) &&
             (param_1[0x52] == param_2[0x52])))))) {
          uVar4 = FUN_00d551bc(param_1 + 0x58,param_2 + 0x58);
          if ((uVar4 & 1) != 0) {
            uVar5 = FUN_00d551bc(param_1 + 0x78,param_2 + 0x78);
            return uVar5;
          }
        }
        return 0;
      }
    }
  }
  return 0;
}

