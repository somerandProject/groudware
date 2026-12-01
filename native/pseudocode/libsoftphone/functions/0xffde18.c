// rea decompile_all
// name: FUN_00ffde18
// address: 0xffde18
// body: available
// range: 0xffde18-0xffdf6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ffde18(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                   long param_7,undefined2 param_8,long param_9,long param_10)

{
  long *plVar1;
  undefined1 *puVar2;
  long lVar3;
  long local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar3 = *param_1;
  plVar1 = (long *)FUN_00fb9b4c(lVar3,0x78);
  if (plVar1 == (long *)0x0) {
    plVar1 = &local_e0;
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
  }
  if (param_2 == 0) {
    puVar2 = (undefined1 *)FUN_00fb9b4c(lVar3,0x49);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x74;
      *(undefined2 *)(puVar2 + 0x32) = 0xffff;
      puVar2[0x48] = 0;
      *(undefined1 **)(puVar2 + 8) = puVar2 + 0x48;
      *(undefined4 *)(puVar2 + 0x28) = 1;
    }
    param_2 = FUN_00ffdf6c(param_1,0);
  }
  *plVar1 = param_2;
  if (param_3 == 0) {
    param_3 = FUN_00fb9b4c(lVar3,0x78);
  }
  plVar1[5] = param_3;
  plVar1[6] = param_4;
  plVar1[7] = param_5;
  plVar1[8] = param_6;
  plVar1[9] = param_7;
  *(undefined2 *)((long)plVar1 + 10) = param_8;
  *(undefined1 *)(plVar1 + 1) = 0x77;
  plVar1[0xc] = param_9;
  plVar1[0xd] = param_10;
  *(undefined8 *)((long)plVar1 + 0x14) = 0xffffffffffffffff;
  if (*(char *)(lVar3 + 0x51) != '\0') {
    FUN_00ff1740(lVar3,plVar1,plVar1 != &local_e0);
    plVar1 = (long *)0x0;
  }
  return plVar1;
}

