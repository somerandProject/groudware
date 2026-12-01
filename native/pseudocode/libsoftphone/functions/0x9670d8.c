// rea decompile_all
// name: FUN_009670d8
// address: 0x9670d8
// body: available
// range: 0x9670d8-0x9672fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009670d8(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  char *pcVar7;
  char *local_60;
  int iStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  if (*param_2 == 1) {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x1a8);
    iVar4 = param_2[1];
    iVar2 = *(int *)(param_1 + 0x1ac);
    *(uint *)(param_1 + 0x1a8) = uVar6 + 1;
    if (iVar4 - 400U < 200) {
      if (((DAT_0145a278 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0145a278), iVar4 != 0)) {
                    /* try { // try from 009672b4 to 009672bf has its CatchHandler @ 00967300 */
        FUN_012023a8(&DAT_0145a190);
        __cxa_guard_release(&DAT_0145a278);
      }
      iVar4 = FUN_012025c0(&DAT_0145a190,100);
      if (0xf < (int)uVar6) {
        uVar6 = 0x10;
      }
      iVar3 = 300 << (ulong)(uVar6 & 0x1f);
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      iVar3 = (iVar4 * iVar3) / 1000 + iVar3;
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      local_50 = "Retry-After";
      uStack_48 = CONCAT44(uStack_48._4_4_,0xb);
      *(int *)(param_1 + 0x1b0) = iVar3;
      iVar4 = FUN_010f6a84(param_2 + 2,&local_50,0);
      if ((iVar4 < param_2[4]) && (*(long *)(param_2 + 2) != 0)) {
        lVar1 = *(long *)(param_2 + 2) + (long)iVar4 * 0x20;
        pcVar7 = *(char **)(lVar1 + 0x10);
        iStack_58 = *(int *)(lVar1 + 0x18);
        local_38 = 0;
        local_60 = "";
        if (pcVar7 != (char *)0x0) {
          local_60 = pcVar7;
        }
        uStack_48 = CONCAT44(uStack_54,iStack_58);
        local_50 = local_60;
        uVar5 = FUN_01051e1c(&local_38,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
        if (((uVar5 & 1) != 0) && (iStack_58 == 0)) {
          *(undefined4 *)(param_1 + 0x1a8) = 0;
          *(int *)(param_1 + 0x1b0) = (int)local_38;
        }
      }
    }
    else {
      if (((DAT_0145a278 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0145a278), iVar4 != 0)) {
                    /* try { // try from 009672e0 to 009672eb has its CatchHandler @ 009672fc */
        FUN_012023a8(&DAT_0145a190);
        __cxa_guard_release(&DAT_0145a278);
      }
      iVar4 = FUN_012025c0(&DAT_0145a190,100);
      if (0xf < (int)uVar6) {
        uVar6 = 0x10;
      }
      iVar3 = 0xf << (ulong)(uVar6 & 0x1f);
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      iVar3 = (iVar4 * iVar3) / 1000 + iVar3;
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0x1b0) = iVar3;
    }
  }
  return;
}

