// rea decompile_all
// name: FUN_00ad85e8
// address: 0xad85e8
// body: available
// range: 0xad85e8-0xad876b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad85e8(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 local_1220;
  undefined8 uStack_1218;
  undefined8 uStack_1210;
  undefined7 uStack_1208;
  undefined1 local_1201;
  undefined7 uStack_1200;
  long *local_11f8;
  undefined4 *local_11f0;
  undefined4 local_11e8;
  undefined1 auStack_11e0 [4432];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 *local_28;
  
  uStack_48 = param_3[1];
  local_50 = *param_3;
  plVar2 = (long *)FUN_00ad771c(param_2,&local_50);
  if (plVar2 == (long *)0x0) {
    *param_1 = 0;
  }
  else {
    FUN_00a95248(auStack_60,plVar2[0x61]);
                    /* try { // try from 00ad8638 to 00ad863f has its CatchHandler @ 00ad8790 */
    FUN_009f4ea0(&local_28,plVar2[0x61]);
                    /* try { // try from 00ad8644 to 00ad864b has its CatchHandler @ 00ad8788 */
    FUN_0122c3d4(auStack_90,plVar2[0x61]);
                    /* try { // try from 00ad8654 to 00ad865f has its CatchHandler @ 00ad8780 */
    FUN_009e9ac0(auStack_11e0,auStack_90,*(undefined8 *)(*(long *)(param_2 + 0x408) + 0x130),
                 *(undefined8 *)(*(long *)(param_2 + 0x408) + 0x128));
    local_11f0 = &DAT_002bc31a;
    if (local_28 != (undefined4 *)0x0) {
      local_11f0 = local_28;
    }
    local_11e8 = local_28[-1];
                    /* try { // try from 00ad8688 to 00ad86d3 has its CatchHandler @ 00ad8798 */
    uVar3 = (**(code **)(*plVar2 + 0x188))(plVar2);
    uVar3 = FUN_00ad7928(param_2,&local_11f0,auStack_11e0,auStack_60,uVar3);
    plVar2 = *(long **)(param_4 + 0x28);
    uStack_1200 = 0;
    local_11f8 = (long *)0x0;
    uStack_1218 = 0;
    local_1220 = 0;
    uStack_1208 = 0;
    local_1201 = 0;
    uStack_1210 = 0;
    if (plVar2 != (long *)0x0) {
      local_11f8 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_1220);
    }
                    /* try { // try from 00ad86d8 to 00ad86e7 has its CatchHandler @ 00ad8770 */
    FUN_00a93e94(param_1,uVar3,&local_1220);
    if (local_11f8 != (long *)0x0) {
                    /* try { // try from 00ad86f8 to 00ad86ff has its CatchHandler @ 00ad876c */
      (**(code **)(*local_11f8 + 0x18))(local_11f8,&local_1220);
      local_11f8 = (long *)0x0;
    }
    FUN_00a13188(auStack_11e0);
    FUN_0122c6f4(auStack_90);
    if (local_28[-1] != 0) {
      iVar1 = FUN_013a0a00(0xffffffff,local_28 + -2);
      if (iVar1 == 1) {
        operator_delete__(local_28 + -2);
      }
    }
    FUN_0121c4d4(auStack_60);
  }
  return;
}

