// rea decompile_all
// name: FUN_0091ff1c
// address: 0x91ff1c
// body: available
// range: 0x91ff1c-0x9200af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0091ff1c(undefined8 param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *local_60;
  long *local_58;
  undefined1 auStack_50 [16];
  long *local_40;
  undefined4 local_38;
  
  puVar3 = (undefined8 *)FUN_009ccf00(*(undefined8 *)(DAT_014693a0 + 0x128));
  plVar6 = (long *)*puVar3;
  local_40 = (long *)&DAT_002bc31a;
  if (plVar6 != (long *)0x0) {
    local_40 = plVar6;
  }
  local_38 = *(undefined4 *)((long)plVar6 + -4);
  FUN_0121c414(auStack_50,&local_40);
  lVar7 = *(long *)(DAT_014693a0 + 0x7e0);
  plVar6 = (long *)(lVar7 + 1000);
                    /* try { // try from 0091ff80 to 0091ff8b has its CatchHandler @ 00920104 */
  iVar2 = FUN_00805740(plVar6,auStack_50);
                    /* try { // try from 0091ffc4 to 0091ffc7 has its CatchHandler @ 009200b0 */
  if ((((iVar2 == *(int *)(lVar7 + 0x3f0)) ||
       (lVar7 = *(long *)(*plVar6 + (long)iVar2 * 0x18 + 0x10), lVar7 == 0)) ||
      (*(long *)(lVar7 + 0x308) == 0)) ||
     (uVar4 = (**(code **)(**(long **)(DAT_014693a0 + 0x7e0) + 0x18))(), (uVar4 & 1) != 0)) {
    local_58 = (long *)*param_2;
    uVar5 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
    if (local_58 != (long *)0x0) {
      *(int *)((long)local_58 + 0xa4) = *(int *)((long)local_58 + 0xa4) + 1;
    }
                    /* try { // try from 0091ffec to 0091fff7 has its CatchHandler @ 009200f4 */
    FUN_00ae3380(&local_40,uVar5,&local_58);
    plVar6 = local_58;
    if (local_58 != (long *)0x0) {
      if ((int)local_58[0x14] - 1U < 2) {
                    /* try { // try from 00920010 to 00920017 has its CatchHandler @ 009200b4 */
        FUN_0096ea60(local_58);
      }
      iVar2 = *(int *)((long)plVar6 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    local_60 = local_40;
    local_40 = (long *)0x0;
                    /* try { // try from 0092004c to 00920053 has its CatchHandler @ 009200b8 */
    FUN_00991ac0(DAT_014693a0 + 0x5e8,&local_60);
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
    local_60 = (long *)0xffffffffffffffff;
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 8))();
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  FUN_0121c4d4(auStack_50);
  return uVar5;
}

