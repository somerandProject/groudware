// rea decompile_all
// name: FUN_013070c4
// address: 0x13070c4
// body: available
// range: 0x13070c4-0x13071cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013070c4(undefined8 *param_1,ulong param_2,undefined8 *param_3,long *param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_70 [2];
  undefined4 *local_60;
  undefined4 local_58;
  
  iVar3 = -1;
  do {
    uVar1 = (long)iVar3 + 1;
    iVar3 = FUN_0121de88(param_4,10,uVar1 & 0xffffffff);
    if (iVar3 == 0x7fffffff) {
      if (*(int *)((long)param_1 + 0xc) != 0) {
        lVar4 = *param_4;
        uVar2 = *(undefined4 *)(&DAT_003372b0 + (param_2 & 0xffffffff) * 4);
        uVar5 = *param_3;
        local_60 = &DAT_002bc31a;
        if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
          local_60 = (undefined4 *)*param_1;
        }
        local_58 = *(undefined4 *)(param_1 + 1);
        FUN_0109b83c(local_70,&local_60);
        __android_log_print(uVar2,uVar5,"%s [%s:%u]",lVar4 + (int)uVar1,local_70[0],
                            *(undefined4 *)((long)param_1 + 0xc));
        return;
      }
    }
    else {
      *(undefined1 *)(*param_4 + (long)iVar3) = 0;
    }
    __android_log_write(*(undefined4 *)(&DAT_003372b0 + (param_2 & 0xffffffff) * 4),*param_3,
                        *param_4 + uVar1);
  } while (iVar3 != 0x7fffffff);
  return;
}

