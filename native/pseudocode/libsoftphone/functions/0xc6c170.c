// rea decompile_all
// name: FUN_00c6c170
// address: 0xc6c170
// body: available
// range: 0xc6c170-0xc6c31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6c170(long *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined **local_50;
  long *plStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  long *local_28;
  undefined1 auStack_4 [4];
  
  FUN_00bb0188();
  FUN_0130ace0(&DAT_0146a8c8);
  if (((*(char *)(*(long *)(param_1[0xd6] + 0x1e8) + 0x61) == '\0' &&
       *(char *)((long)param_1 + 0x971) != '\0') && (char)param_1[0x12e] == '\0') &&
     (uVar2 = (**(code **)(*param_1 + 0x210))(param_1), (uVar2 & 1) != 0)) {
    local_50 = (undefined **)((ulong)local_50 & 0xffffffffffffff00);
    iVar1 = FUN_00adff60(param_1[0xfc],&local_50);
    if (iVar1 == 0) {
      iVar1 = FUN_00adff60(*(undefined8 *)(DAT_014693a0 + 0x7e0),auStack_4);
      plStack_48 = param_1;
      if (iVar1 == 0) {
        uVar2 = thunk_FUN_01307b0c();
        if ((uVar2 & 1) == 0) {
          uStack_2c = 0;
          uStack_30 = 0;
          local_50 = &PTR_LAB_013e1c78;
          local_40 = 0xc6c194;
          uStack_38 = 0;
          local_28 = (long *)&local_50;
                    /* try { // try from 00c6c2e8 to 00c6c303 has its CatchHandler @ 00c6c324 */
          FUN_00904750(&local_50,10,1,&DAT_0146a8c8,0);
          if (local_28 != (long *)0x0) {
                    /* try { // try from 00c6c314 to 00c6c31b has its CatchHandler @ 00c6c320 */
            (**(code **)(*local_28 + 0x18))(local_28,&local_50);
          }
        }
        else {
          iVar1 = (**(code **)(*param_1 + 0x3a0))(param_1);
          if ((iVar1 != 0) && (iVar1 = FUN_00adc7a8(param_1[0xfc]), 0 < iVar1)) {
            FUN_006fe798();
          }
        }
      }
      else {
        uStack_2c = 0;
        uStack_30 = 0;
        local_50 = &PTR_LAB_013e1c78;
        local_40 = 0xc6c194;
        uStack_38 = 0;
        local_28 = (long *)&local_50;
                    /* try { // try from 00c6c254 to 00c6c26f has its CatchHandler @ 00c6c32c */
        FUN_00904750(&local_50,500,1,&DAT_0146a8c8,0);
        if (local_28 != (long *)0x0) {
                    /* try { // try from 00c6c280 to 00c6c287 has its CatchHandler @ 00c6c328 */
          (**(code **)(*local_28 + 0x18))(local_28,&local_50);
        }
      }
    }
  }
  return;
}

