// rea decompile_all
// name: FUN_011177cc
// address: 0x11177cc
// body: available
// range: 0x11177cc-0x11178c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011177cc(undefined8 param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  void *__s1;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined4 *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  lVar5 = *(long *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x28) == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = 0;
    while( true ) {
      __s1 = (void *)**(undefined8 **)(lVar5 + lVar6 * 8);
      iVar1 = *(int *)((long)__s1 + -4);
      bVar2 = iVar1 == 8;
      iVar3 = iVar1;
      if (7 < iVar1) {
        iVar3 = 8;
      }
      if (iVar3 != 0) {
        iVar3 = memcmp(__s1,"protocol",(long)iVar3);
        bVar2 = false;
        if (iVar3 == 0) {
          bVar2 = iVar1 == 8;
        }
      }
      if (bVar2) break;
      lVar6 = lVar6 + 1;
    }
  }
  puVar4 = *(undefined4 **)(*(long *)(lVar5 + (long)(int)lVar6 * 8) + 8);
  local_70 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_70 = puVar4;
  }
  local_68 = puVar4[-1];
  FUN_0121d03c(param_1,&local_70);
  local_60 = "Params";
  local_58 = 6;
  FUN_01117594(0x3b,0x3b,param_1,param_2,1,&local_60);
  return;
}

