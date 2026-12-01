// rea decompile_all
// name: FUN_00eb2d1c
// address: 0xeb2d1c
// body: available
// range: 0xeb2d1c-0xeb2eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb2e64) */
/* WARNING: Removing unreachable block (ram,0x00eb2e78) */

undefined8 FUN_00eb2d1c(long param_1)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  plVar1 = (long *)(param_1 + 0x10);
  local_80 = "jin:content";
  local_78 = 0xb;
  uVar3 = FUN_0122bc3c(plVar1,&local_80,0xffffffff);
  if ((int)uVar3 < 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      local_70 = "p2p:transport";
      local_68 = 0xd;
      plVar2 = (long *)(*(long *)(*plVar1 + (ulong)uVar3 * 8) + 0x10);
      uVar4 = FUN_0122bc3c(plVar2,&local_70,0xffffffff);
      if ((-1 < (int)uVar4) && (lVar10 = *(long *)(*plVar2 + (ulong)uVar4 * 8), lVar10 != 0)) {
        local_70 = "true";
        local_68 = 4;
        uVar9 = FUN_0121b4a8(&local_70);
        local_70 = "acrobits:expect-more-candidates";
        local_68 = 0x1f;
                    /* try { // try from 00eb2e20 to 00eb2e2b has its CatchHandler @ 00eb2eac */
        lVar6 = FUN_008ad5b4(lVar10 + 0x20,&local_70);
        lVar7 = *(long *)(lVar6 + 8);
        *(undefined8 *)(lVar6 + 8) = uVar9;
        if (*(int *)(lVar7 + -4) != 0) {
          pvVar8 = (void *)(lVar7 + -8);
          iVar5 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar5 == 1) {
            operator_delete__(pvVar8);
          }
        }
        FUN_0122ba24(lVar10 + 0x10);
        uVar9 = 1;
      }
      local_80 = "jin:content";
      local_78 = 0xb;
      uVar3 = FUN_0122bc3c(plVar1,&local_80,(ulong)uVar3);
    } while (-1 < (int)uVar3);
  }
  return uVar9;
}

