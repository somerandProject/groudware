// rea decompile_all
// name: FUN_009314bc
// address: 0x9314bc
// body: available
// range: 0x9314bc-0x93169b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009314bc(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  lVar5 = param_1[0xa2];
  *param_1 = &PTR_FUN_013cd620;
  param_1[0x4f] = &PTR_LAB_013cd8e0;
  param_1[0x78] = &PTR_LAB_013cd940;
  param_1[0x98] = &PTR_LAB_013cd968;
  param_1[0xa1] = &PTR_LAB_013cd988;
  if (lVar5 != 0) {
    uVar3 = *(uint *)(lVar5 + 0x60);
    if (uVar3 < 3) {
      local_60 = 0x16;
      local_68 = "Call object destroyed.";
                    /* try { // try from 0093153c to 00931547 has its CatchHandler @ 009316b8 */
      FUN_00e0ee44(auStack_58,&local_68);
                    /* try { // try from 00931548 to 00931557 has its CatchHandler @ 009316a4 */
      FUN_00e77570(lVar5,auStack_58);
      FUN_0121c4d4(auStack_50);
      uVar3 = *(uint *)(param_1[0xa2] + 0x60);
    }
    if (uVar3 != 0xb) {
      local_70 = 0x35;
      local_78 = "Siphone::~Siphone - mCall is not null, will be reset\n";
                    /* try { // try from 00931584 to 0093158b has its CatchHandler @ 009316a0 */
      FUN_0092c158(&local_78);
    }
  }
                    /* try { // try from 0093158c to 00931593 has its CatchHandler @ 009316bc */
  FUN_0130ace0(param_1);
  FUN_0121c4d4(param_1 + 0xb7);
  FUN_0121c4d4(param_1 + 0xb5);
  FUN_0121c4d4(param_1 + 0xb3);
  FUN_0121c4d4(param_1 + 0xb1);
  FUN_0121c4d4(param_1 + 0xaf);
  FUN_0121c4d4(param_1 + 0xad);
  if (*(char *)((long)param_1 + 0x53f) == '\0') {
    if ((long *)param_1[0xa6] != (long *)0x0) {
      (**(code **)(*(long *)param_1[0xa6] + 0x10))();
    }
    param_1[0xa6] = 0xffffffffffffffff;
    *(undefined1 *)((long)param_1 + 0x53f) = 1;
    plVar4 = (long *)param_1[0xa4];
  }
  else {
    plVar4 = (long *)param_1[0xa4];
  }
  if (plVar4 != (long *)0x0) {
    if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00931618 to 0093161f has its CatchHandler @ 0093169c */
      FUN_0096ea60(plVar4);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_0092a3d0(param_1 + 0xa3);
  if ((long *)param_1[0xa2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xa2] + 0x48))();
  }
  param_1[0xa2] = 0xffffffffffffffff;
  FUN_00934718(param_1 + 0x98);
  FUN_00933d8c(param_1 + 0x78);
  FUN_0093329c(param_1 + 0x4f);
  FUN_00902e14(param_1);
  return;
}

