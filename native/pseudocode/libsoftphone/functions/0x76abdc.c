// rea decompile_all
// name: FUN_0076abdc
// address: 0x76abdc
// body: available
// range: 0x76abdc-0x76ad77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076abdc(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  char *pcVar5;
  int iVar6;
  undefined **local_c8;
  undefined **local_c0;
  undefined **local_b8;
  undefined8 *local_b0;
  undefined **local_a8;
  long local_a0;
  undefined1 auStack_98 [16];
  long local_88;
  undefined8 *local_80;
  long alStack_70 [2];
  undefined1 auStack_60 [8];
  long local_58;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0076ac04 to 0076ac0f has its CatchHandler @ 0076ad88 */
  FUN_0067784c(&local_88,param_2 + 8);
  pcVar5 = *(char **)((long)alStack_70 + *(long *)(local_88 + -0x18));
  if ((pcVar5 != (char *)0x0) && (*pcVar5 == '\0')) {
                    /* try { // try from 0076ac2c to 0076ac33 has its CatchHandler @ 0076ad84 */
    lVar2 = FUN_012e19c8(1);
    plVar3 = *(long **)(lVar2 + 8);
    local_c0 = *(undefined ***)((long)alStack_70 + *(long *)(local_88 + -0x18));
    if (local_c0 == (undefined **)0x0) {
      puVar4 = (undefined *)0x0;
    }
    else {
      puVar4 = local_c0[1];
      *(int *)((long)local_c0 + 4) = *(int *)((long)local_c0 + 4) + 1;
    }
    local_c8 = &PTR_FUN_013aa8a8;
                    /* try { // try from 0076ac80 to 0076ac83 has its CatchHandler @ 0076ad78 */
    iVar1 = (**(code **)(*plVar3 + 0x558))(plVar3,puVar4);
    FUN_0126cb58(&local_c8);
    if (iVar1 != 0) {
      iVar6 = 0;
      do {
                    /* try { // try from 0076acc0 to 0076accf has its CatchHandler @ 0076adb4 */
        FUN_006a7874(auStack_60,&local_88,iVar6);
        local_b0 = &DAT_014a30c8;
        local_a0 = local_58;
        if (local_58 != 0) {
          *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
        }
        local_a8 = &PTR_FUN_013a97c0;
        local_c8 = &PTR_LAB_013a9b88;
        local_c0 = &PTR_LAB_013a9bb8;
        local_b8 = &PTR_LAB_013a9be0;
        FUN_0126cb58(auStack_60);
                    /* try { // try from 0076ad08 to 0076ad13 has its CatchHandler @ 0076ada0 */
        FUN_00655d98(auStack_98,&local_c8);
                    /* try { // try from 0076ad14 to 0076ad23 has its CatchHandler @ 0076ad90 */
        FUN_006aa684(param_1,auStack_98,0);
        FUN_0121c4d4(auStack_98);
        local_b8 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_a8);
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
    }
  }
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(alStack_70);
  return;
}

