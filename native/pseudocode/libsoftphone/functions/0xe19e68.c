// rea decompile_all
// name: FUN_00e19e68
// address: 0xe19e68
// body: available
// range: 0xe19e68-0xe19feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e19e68(long param_1,long param_2,long *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  void *local_38;
  
  uVar2 = *(uint *)(param_1 + 0x914);
  iVar3 = (*(int *)(param_1 + 0x910) - uVar2) + 0x80;
  iVar6 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar6;
  if (iVar3 <= 0x80 - iVar6) {
    iVar1 = iVar3;
  }
  uVar4 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar4 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    iVar6 = uVar4 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "writeACK";
  *(uint *)(param_1 + 0x914) = uVar4 + 1;
  iVar3 = FUN_00e305e8((long *)(param_1 + 0x510),param_2 + 8);
  if (iVar3 == *(int *)(param_1 + 0x518)) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(*(long *)(param_1 + 0x510) + (long)iVar3 * 0x18 + 0x10);
  }
  pvVar5 = (void *)*param_3;
  *param_3 = 0;
  pvVar7 = *(void **)(lVar8 + 0x128);
  *(void **)(lVar8 + 0x128) = pvVar5;
  if ((pvVar7 != pvVar5) && (pvVar7 != (void *)0x0)) {
    FUN_0122c6f4(pvVar7);
    operator_delete(pvVar7);
  }
  pvVar7 = (void *)*param_4;
  *param_4 = 0;
  pvVar5 = *(void **)(lVar8 + 0x130);
  *(void **)(lVar8 + 0x130) = pvVar7;
  if ((pvVar5 != pvVar7) && (pvVar5 != (void *)0x0)) {
    FUN_0122c6f4(pvVar5);
    operator_delete(pvVar5);
    pvVar7 = *(void **)(lVar8 + 0x130);
  }
  pvVar5 = operator_new(0x30);
                    /* try { // try from 00e19fa4 to 00e19fab has its CatchHandler @ 00e1a000 */
  FUN_0122c3d4(pvVar5,pvVar7);
                    /* try { // try from 00e19fb0 to 00e19fbb has its CatchHandler @ 00e19fec */
  local_38 = pvVar5;
  FUN_00e1a014(param_1,&local_38);
  pvVar5 = local_38;
  if (local_38 != (void *)0x0) {
    FUN_0122c6f4(local_38);
    operator_delete(pvVar5);
  }
  return param_1;
}

