// rea decompile_all
// name: FUN_011fc484
// address: 0x11fc484
// body: available
// range: 0x11fc484-0x11fc687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011fc614) */
/* WARNING: Removing unreachable block (ram,0x011fc630) */
/* WARNING: Removing unreachable block (ram,0x011fc63c) */
/* WARNING: Removing unreachable block (ram,0x011fc644) */
/* WARNING: Removing unreachable block (ram,0x011fc65c) */

long FUN_011fc484(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  char *local_50;
  undefined4 local_48;
  char local_44 [4];
  char *local_40;
  undefined4 local_38;
  
  local_38 = 0x11;
  local_40 = "PermittedSubtrees";
  FUN_011f3b00(param_2,param_1,&local_40);
  local_50 = "ExcludedSubtrees";
  local_48 = 0x10;
  FUN_011f3b00(param_2,param_1 + 0x10,&local_50);
  local_48 = 0;
  local_50 = local_44;
  local_44[0] = '\0';
  local_38 = 4;
  local_40 = "\x02";
                    /* try { // try from 011fc510 to 011fc51b has its CatchHandler @ 011fc710 */
  FUN_0104cee4(&local_50,&local_40);
                    /* try { // try from 011fc51c to 011fc523 has its CatchHandler @ 011fc70c */
  uVar3 = FUN_0121b69c(&local_50);
  local_38 = 10;
  local_40 = "Identifier";
                    /* try { // try from 011fc540 to 011fc54b has its CatchHandler @ 011fc6dc */
  lVar4 = FUN_008ad5b4(param_2 + 0x20,&local_40);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  bVar1 = *(char *)(param_1 + 0x20) != '\0';
  local_40 = "No";
  if (bVar1) {
    local_40 = "Yes";
  }
  local_38 = 2;
  if (bVar1) {
    local_38 = 3;
  }
                    /* try { // try from 011fc5a8 to 011fc5af has its CatchHandler @ 011fc6c8 */
  uVar3 = FUN_0121b4a8(&local_40);
  local_40 = "IsCritical";
  local_38 = 10;
                    /* try { // try from 011fc5c8 to 011fc5d3 has its CatchHandler @ 011fc688 */
  lVar4 = FUN_008ad5b4(param_2 + 0x20,&local_40);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  FUN_0121c4d4(&local_50);
  return param_2;
}

