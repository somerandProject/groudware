// rea decompile_all
// name: FUN_01133fa8
// address: 0x1133fa8
// body: available
// range: 0x1133fa8-0x11341af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01133fa8(long param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  char *local_30;
  undefined4 local_28;
  
  local_30 = "Headers";
  local_28 = 7;
  uVar1 = FUN_0122bc3c((long *)(param_1 + 0x10),&local_30,0xffffffff);
  if (((int)uVar1 < 0) ||
     (plVar2 = *(long **)(*(long *)(param_1 + 0x10) + (ulong)uVar1 * 8), plVar2 == (long *)0x0)) {
    plVar2 = (long *)FUN_0122c33c();
  }
  if (*(int *)(*plVar2 + -4) != 0) {
    plVar2 = plVar2 + 2;
    local_30 = "To";
    local_28 = 2;
    uVar1 = FUN_0122bc3c(plVar2,&local_30,0xffffffff);
    if (((int)uVar1 < 0) || (plVar3 = *(long **)(*plVar2 + (ulong)uVar1 * 8), plVar3 == (long *)0x0)
       ) {
      plVar3 = (long *)FUN_0122c33c();
    }
    if (*(int *)(*plVar3 + -4) != 0) {
      local_28 = 4;
      local_30 = "From";
      uVar1 = FUN_0122bc3c(plVar2,&local_30,0xffffffff);
      if (((int)uVar1 < 0) ||
         (plVar3 = *(long **)(*plVar2 + (ulong)uVar1 * 8), plVar3 == (long *)0x0)) {
        plVar3 = (long *)FUN_0122c33c();
      }
      if (*(int *)(*plVar3 + -4) != 0) {
        local_28 = 4;
        local_30 = "CSeq";
        uVar1 = FUN_0122bc3c(plVar2,&local_30,0xffffffff);
        if (((int)uVar1 < 0) ||
           (plVar3 = *(long **)(*plVar2 + (ulong)uVar1 * 8), plVar3 == (long *)0x0)) {
          plVar3 = (long *)FUN_0122c33c();
        }
        if (*(int *)(*plVar3 + -4) != 0) {
          local_28 = 7;
          local_30 = "Call-ID";
          uVar1 = FUN_0122bc3c(plVar2,&local_30,0xffffffff);
          if (((int)uVar1 < 0) ||
             (plVar3 = *(long **)(*plVar2 + (ulong)uVar1 * 8), plVar3 == (long *)0x0)) {
            plVar3 = (long *)FUN_0122c33c();
          }
          if (*(int *)(*plVar3 + -4) != 0) {
            local_28 = 8;
            local_30 = "Via-List";
            uVar1 = FUN_0122bc3c(plVar2,&local_30,0xffffffff);
            if (((int)uVar1 < 0) || (lVar4 = *(long *)(*plVar2 + (ulong)uVar1 * 8), lVar4 == 0)) {
              lVar4 = FUN_0122c33c();
            }
            local_30 = "Via";
            local_28 = 3;
            uVar1 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_30,0xffffffff);
            if (((int)uVar1 < 0) ||
               (plVar2 = *(long **)(*(long *)(lVar4 + 0x10) + (ulong)uVar1 * 8),
               plVar2 == (long *)0x0)) {
              plVar2 = (long *)FUN_0122c33c();
            }
            return *(int *)(*plVar2 + -4) != 0;
          }
        }
      }
    }
  }
  return false;
}

