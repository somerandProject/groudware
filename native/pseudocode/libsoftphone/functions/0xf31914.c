// rea decompile_all
// name: FUN_00f31914
// address: 0xf31914
// body: available
// range: 0xf31914-0xf31aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf31aa4 to 0xf1a628 FUN_00f1a628 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f31914(long param_1,undefined8 param_2,long param_3,uint param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  void *__s;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  size_t __size;
  
  if (((param_4 & 1) == 0) && ((param_5 & 1) == 0)) {
    puVar3 = (undefined8 *)FUN_00f75460();
    uVar6 = 1;
  }
  else {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
    puVar3 = operator_new(0x18);
    __size = (size_t)iVar2;
    *puVar3 = &PTR_LAB_013eab00;
    puVar3[1] = 0;
    puVar3[2] = __size;
    if (iVar2 == 0) {
      __s = (void *)0x0;
    }
    else {
      __s = malloc(__size);
      puVar3[1] = __s;
      memset(__s,0,__size);
    }
    *puVar3 = &PTR_FUN_013eaad0;
    (**(code **)(**(long **)(param_1 + 0x18) + 0x20))(*(long **)(param_1 + 0x18),__s,iVar2);
    uVar6 = 4;
  }
  puVar4 = operator_new(0x30);
                    /* try { // try from 00f319ec to 00f319f3 has its CatchHandler @ 00f31ab8 */
  FUN_00f1ac6c(puVar4,*(undefined8 *)(param_3 + 8),0);
  puVar4[2] = puVar3;
  *(undefined4 *)(puVar4 + 3) = uVar6;
  *puVar4 = &PTR_LAB_013eb708;
  uVar5 = 0x21;
  if ((param_6 & 1) == 0) {
    uVar5 = 1;
  }
  uVar1 = uVar5 | 4;
  if ((param_5 & 1) == 0) {
    uVar1 = uVar5;
  }
  if (*(char *)(param_3 + 0x10) != '\0' && (param_6 & 1) == 0) {
    uVar1 = uVar1 | 0x40;
  }
  if (*(char *)(param_3 + 0x1b) != '\0') {
    uVar1 = uVar1 | 0x80;
  }
  if (*(char *)(param_3 + 0x19) != '\0') {
    uVar1 = uVar1 | 0xa00;
  }
  if (*(char *)(param_3 + 0x1a) != '\0') {
    uVar1 = uVar1 | 0x600;
  }
  if (*(char *)(param_3 + 0x18) != '\0') {
    uVar1 = uVar1 | 0x200;
  }
                    /* try { // try from 00f31a80 to 00f31a87 has its CatchHandler @ 00f31aa8 */
  FUN_00f1a978(puVar4,uVar1);
  FUN_00f1a628(param_2,puVar4);
  return;
}

