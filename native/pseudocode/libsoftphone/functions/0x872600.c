// rea decompile_all
// name: FUN_00872600
// address: 0x872600
// body: available
// range: 0x872600-0x872767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00872600(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long local_f8 [2];
  undefined8 local_e8;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    FUN_006e72c8(*param_1 + (long)(int)param_2 * 200,param_4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_006e72c8(local_f8,param_4);
    lVar3 = *param_1 + (long)(int)param_1[1] * 200;
                    /* try { // try from 00872670 to 00872673 has its CatchHandler @ 0087276c */
    FUN_006e72c8(lVar3,lVar3 + -200);
    lVar3 = param_1[1];
    iVar1 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar3 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar3 = *param_1 + (long)(int)param_2 * 200;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 008726b0 to 008726b3 has its CatchHandler @ 00872768 */
      ali::hidden::move_if_noexcept<cz::acrobits::libsoftphone::event::StreamParty>
                (lVar3 + 200,lVar3,iVar2);
    }
    lVar3 = *param_1;
    plVar4 = (long *)(lVar3 + (long)(int)param_2 * 200);
                    /* try { // try from 008726e0 to 008726e3 has its CatchHandler @ 0087276c */
    FUN_0127a5f4((long)plVar4 + *(long *)(*plVar4 + -0x18),
                 (long)local_f8 + *(long *)(local_f8[0] + -0x18));
    lVar3 = lVar3 + (long)(int)param_2 * 200;
    *(undefined8 *)(lVar3 + 0x10) = local_e8;
    *(undefined8 *)(lVar3 + 0x20) = local_d8;
    *(undefined8 *)(lVar3 + 0x30) = local_c8;
    *(undefined8 *)(lVar3 + 0x40) = local_b8;
    *(undefined8 *)(lVar3 + 0x50) = local_a8;
    *(undefined8 *)(lVar3 + 0x60) = local_98;
    *(undefined8 *)(lVar3 + 0x70) = local_88;
    *(undefined8 *)(lVar3 + 0x80) = local_78;
    *(undefined8 *)(lVar3 + 0x90) = local_68;
    *(undefined8 *)(lVar3 + 0xa0) = local_58;
    local_50 = &DAT_013a97e0;
    FUN_0126cb58(auStack_40);
  }
  return;
}

