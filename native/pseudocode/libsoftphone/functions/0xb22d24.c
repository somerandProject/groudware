// rea decompile_all
// name: FUN_00b22d24
// address: 0xb22d24
// body: available
// range: 0xb22d24-0xb22e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b22d24(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  long *local_70;
  undefined4 local_68;
  long *local_60;
  undefined8 local_58;
  int local_34;
  
  if (*(long *)(param_1 + 0x50) == 0) {
    local_90 = "Adding translations baseline";
    local_88 = 0x1c;
    FUN_00c30fe4(&local_90);
    local_60 = (long *)0x0;
    local_58 = 0;
                    /* try { // try from 00b22d78 to 00b22d83 has its CatchHandler @ 00b22e9c */
    FUN_00b22ec4(&local_70,&local_60,param_1 + 0x58,param_1 + 0x60);
    plVar1 = local_70;
    local_70 = (long *)0x0;
    plVar2 = *(long **)(param_1 + 0x50);
    *(long **)(param_1 + 0x50) = plVar1;
    if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 8))();
      if (local_70 != (long *)0x0) {
        (**(code **)(*local_70 + 8))();
      }
    }
    local_70 = (long *)0xffffffffffffffff;
    FUN_006772d4(&local_60);
    if ((int)param_2[1] != 0) {
      lVar3 = *param_2;
      lVar4 = (long)(int)param_2[1] << 4;
      iVar5 = 1;
      do {
        local_80 = "TranslationService: Merging baseline fragment #%{}";
        local_78 = 0x32;
        local_34 = iVar5;
        FUN_00652f40(&local_70,&local_80,&local_34);
        local_60 = (long *)&DAT_002bc31a;
        if (local_70 != (long *)0x0) {
          local_60 = local_70;
        }
        local_58 = CONCAT44(local_58._4_4_,local_68);
                    /* try { // try from 00b22e2c to 00b22e33 has its CatchHandler @ 00b22eb0 */
        FUN_00c30fe4(&local_60);
        iVar5 = iVar5 + 1;
        FUN_0121c4d4(&local_70);
        FUN_00b37e78(*(undefined8 *)(param_1 + 0x50),lVar3);
        lVar3 = lVar3 + 0x10;
        lVar4 = lVar4 + -0x10;
      } while (lVar4 != 0);
    }
    local_98 = 0x27;
    local_a0 = "TranslationService: Baseline registered";
    FUN_00c30fe4(&local_a0);
    FUN_00b23000(param_1,param_1 + 0xd0);
  }
  return;
}

