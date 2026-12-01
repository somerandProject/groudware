// rea decompile_all
// name: FUN_00dbde24
// address: 0xdbde24
// body: available
// range: 0xdbde24-0xdbe08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00dbde24(long param_1,long param_2,undefined4 *param_3)

{
  int __fd;
  int iVar1;
  socklen_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c4;
  sockaddr asStack_c0 [8];
  undefined8 local_28;
  
  if (((((*(short *)(param_2 + 0x14) == 0) && (*(short *)(param_2 + 0x16) == 0)) &&
       (*(short *)(param_2 + 0x18) == 0)) &&
      ((*(short *)(param_2 + 0x1a) == 0 && (*(short *)(param_2 + 0x1c) == 0)))) &&
     ((*(short *)(param_2 + 0x1e) == 0 &&
      ((*(short *)(param_2 + 0x20) == 0 && (*(short *)(param_2 + 0x22) == 0)))))) {
    FUN_01237c88(asStack_c0);
    FUN_01237ca0(asStack_c0,param_2);
    __fd = socket(2,2,0);
    local_28 = 1;
                    /* try { // try from 00dbdf00 to 00dbdf13 has its CatchHandler @ 00dbe090 */
    iVar1 = setsockopt(__fd,1,2,&local_28,8);
    if (iVar1 == 0) {
                    /* try { // try from 00dbe024 to 00dbe05b has its CatchHandler @ 00dbe090 */
      setsockopt(__fd,0,1,(void *)(param_1 + 0xa8),4);
      FUN_012ffa50(__fd,param_2);
      sVar2 = FUN_01238038(asStack_c0);
      iVar1 = bind(__fd,asStack_c0,sVar2);
      if (iVar1 == 0) goto LAB_00dbe084;
      piVar3 = (int *)__errno();
      uVar4 = 1;
      if (*piVar3 == 0x62) {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
    *param_3 = uVar4;
                    /* try { // try from 00dbe078 to 00dbe07f has its CatchHandler @ 00dbe08c */
    close(__fd);
  }
  else {
    FUN_01237c88(asStack_c0);
    FUN_01237cdc(asStack_c0,param_2);
    __fd = socket(10,2,0);
    local_c4 = 1;
    setsockopt(__fd,0x29,0x1a,&local_c4,4);
    if (__fd == -1) {
      *param_3 = 1;
      return -1;
    }
    local_28 = 1;
                    /* try { // try from 00dbdf74 to 00dbdfdb has its CatchHandler @ 00dbe0a8 */
    iVar1 = setsockopt(__fd,1,2,&local_28,8);
    if (iVar1 == 0) {
      setsockopt(__fd,0x29,0x43,(void *)(param_1 + 0xa8),4);
      FUN_012ffa50(__fd,param_2);
      sVar2 = FUN_01238038(asStack_c0);
      iVar1 = bind(__fd,asStack_c0,sVar2);
      if (iVar1 == 0) {
LAB_00dbe084:
        *param_3 = 0;
        return __fd;
      }
      piVar3 = (int *)__errno();
      uVar4 = 1;
      if (*piVar3 == 0x62) {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
    *param_3 = uVar4;
                    /* try { // try from 00dbdff8 to 00dbdfff has its CatchHandler @ 00dbe0a4 */
    close(__fd);
  }
  return -1;
}

