// rea decompile_all
// name: FUN_00961164
// address: 0x961164
// body: available
// range: 0x961164-0x9612d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00961164(undefined8 param_1,long *param_2,int param_3)

{
  undefined4 *__s2;
  short *psVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  short *local_70;
  int local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  local_58 = 0;
  local_60 = &DAT_002bc31a;
  FUN_0121c414(&local_70,&local_60);
  if (param_3 == 3) {
    local_58 = 3;
    local_60 = (undefined4 *)&DAT_002b097a;
                    /* try { // try from 009611c4 to 009611cf has its CatchHandler @ 009612d8 */
    FUN_0121cc9c(&local_70,&local_60);
  }
  lVar6 = *param_2;
  if (lVar6 != 0) {
    psVar1 = (short *)&DAT_002bc31a;
    if (local_70 != (short *)0x0) {
      psVar1 = local_70;
    }
    do {
      iVar2 = *(int *)(lVar6 + 0x20);
      iVar4 = iVar2;
      if (local_68 <= iVar2) {
        iVar4 = local_68;
      }
      if (iVar4 == 0) {
LAB_009611f0:
        bVar3 = iVar2 <= local_68;
        if (local_68 == iVar2) {
                    /* try { // try from 009612a0 to 009612af has its CatchHandler @ 009612d4 */
          FUN_0121c350(param_1,lVar6 + 0x28,0,0x7fffffff);
          goto LAB_009612b0;
        }
      }
      else {
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar6 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar6 + 0x18);
        }
        iVar4 = memcmp(psVar1,__s2,(long)iVar4);
        bVar3 = -1 < iVar4;
        if (iVar4 == 0) goto LAB_009611f0;
      }
      lVar6 = *(long *)(lVar6 + (ulong)bVar3 * 8);
    } while (lVar6 != 0);
  }
  puVar5 = &DAT_0145a0f0;
  if (local_68 == 3) {
    psVar1 = (short *)&DAT_002bc31a;
    if (local_70 != (short *)0x0) {
      psVar1 = local_70;
    }
    puVar5 = (undefined8 *)&DAT_0145a100;
    if (*psVar1 != 0x7367 || (char)psVar1[1] != 'm') {
      puVar5 = &DAT_0145a0f0;
    }
  }
                    /* try { // try from 00961288 to 00961297 has its CatchHandler @ 009612dc */
  FUN_0121c350(param_1,puVar5,0,0x7fffffff);
LAB_009612b0:
  FUN_0121c4d4(&local_70);
  return;
}

