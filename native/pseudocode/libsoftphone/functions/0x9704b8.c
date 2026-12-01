// rea decompile_all
// name: FUN_009704b8
// address: 0x9704b8
// body: available
// range: 0x9704b8-0x970603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009704b8(undefined8 *param_1,long param_2)

{
  int *piVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *local_60;
  int local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 uStack_38;
  
  uStack_38 = 0xd;
  local_40 = "encryptionKey";
  iVar2 = FUN_006b734c(param_2 + 0x18,&local_40);
  piVar1 = &DAT_0145a300;
  if (iVar2 != *(int *)(param_2 + 0x20)) {
    piVar1 = (int *)(*(long *)(param_2 + 0x18) + (long)iVar2 * 0x28 + 0x10);
  }
  if (*piVar1 == DAT_0145a300) {
    iVar2 = piVar1[4];
    __s1 = &DAT_002bc31a;
    if (*(undefined4 **)(piVar1 + 2) != (undefined4 *)0x0) {
      __s1 = *(undefined4 **)(piVar1 + 2);
    }
    __s2 = &DAT_002bc31a;
    if (DAT_0145a308 != (undefined4 *)0x0) {
      __s2 = DAT_0145a308;
    }
    if ((iVar2 == DAT_0145a310) &&
       ((iVar2 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar2), iVar3 == 0)))) {
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined8 *)((long)param_1 + 0xf) = 0;
      *(undefined1 *)((long)param_1 + 0x17) = 1;
      return;
    }
  }
  else {
    iVar2 = piVar1[4];
  }
  local_50 = 0;
  local_48 = 0;
  local_60 = &DAT_002bc31a;
  if (*(undefined4 **)(piVar1 + 2) != (undefined4 *)0x0) {
    local_60 = *(undefined4 **)(piVar1 + 2);
  }
                    /* try { // try from 0097059c to 009705ab has its CatchHandler @ 00970604 */
  local_58 = iVar2;
  FUN_0104d790(&local_50,&local_60,0);
  *param_1 = 0;
  param_1[1] = 0;
  puVar4 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  iVar2 = *(int *)((long)puVar4 + 0xc);
  *puVar4 = local_50;
  *(undefined4 *)(puVar4 + 1) = (undefined4)local_48;
  *(undefined4 *)((long)puVar4 + 0xc) = local_48._4_4_;
  *(undefined1 *)((long)param_1 + 0x17) = 0;
  if (iVar2 != 0) {
    memset((void *)0x0,0,(long)iVar2);
  }
  return;
}

