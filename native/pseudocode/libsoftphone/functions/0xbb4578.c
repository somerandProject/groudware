// rea decompile_all
// name: FUN_00bb4578
// address: 0xbb4578
// body: available
// range: 0xbb4578-0xbb4853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bb4578(undefined8 param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  char *__s2;
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long *plVar5;
  bool bVar6;
  size_t __n;
  char *local_a0;
  int local_98;
  undefined4 *local_90;
  int local_88;
  undefined4 *local_80;
  int local_78;
  undefined4 *local_70;
  int local_68;
  undefined4 *local_60;
  int local_58;
  undefined1 auStack_50 [16];
  
  plVar5 = (long *)*param_2;
  if (plVar5 == (long *)0x0) {
    return 1;
  }
  if ((int)plVar5[1] != 1) {
    return 1;
  }
  local_a0 = "dialAction";
  local_98 = 10;
  *(int *)((long)plVar5 + 0xa4) = *(int *)((long)plVar5 + 0xa4) + 1;
                    /* try { // try from 00bb45cc to 00bb45db has its CatchHandler @ 00bb4868 */
  FUN_0073a84c(plVar5 + 2,&local_a0);
  FUN_009612f0(auStack_50);
  local_98 = 0;
  local_a0 = "";
                    /* try { // try from 00bb45ec to 00bb45f7 has its CatchHandler @ 00bb4860 */
  puVar3 = (undefined8 *)FUN_0090e480(auStack_50,&local_a0);
                    /* try { // try from 00bb45fc to 00bb4617 has its CatchHandler @ 00bb4858 */
  FUN_0121c350(&local_a0,&DAT_0145a0c0,0,0x7fffffff);
                    /* try { // try from 00bb461c to 00bb468f has its CatchHandler @ 00bb4870 */
  FUN_0121c350(&local_90,&DAT_0145a090,0,0x7fffffff);
  FUN_0121c350(&local_80,&DAT_0145a0f0,0,0x7fffffff);
  FUN_0121c350(&local_70,&DAT_0145a110,0,0x7fffffff);
  FUN_0121c350(&local_60,&DAT_0145a050,0,0x7fffffff);
  iVar2 = *(int *)(puVar3 + 1);
  __n = (size_t)iVar2;
  __s1 = &DAT_002bc31a;
  if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
    __s1 = (undefined4 *)*puVar3;
  }
  __s2 = "";
  if (local_a0 != (char *)0x0) {
    __s2 = local_a0;
  }
  if (iVar2 == local_98) {
    if ((iVar2 != 0) && (iVar1 = memcmp(__s1,__s2,__n), iVar1 != 0)) {
      puVar4 = &DAT_002bc31a;
      if (local_90 != (undefined4 *)0x0) {
        puVar4 = local_90;
      }
      if (iVar2 == local_88) {
LAB_00bb4704:
        iVar1 = memcmp(__s1,puVar4,__n);
        if (iVar1 == 0) goto LAB_00bb47bc;
      }
LAB_00bb4714:
      puVar4 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        puVar4 = local_80;
      }
      if (iVar2 == local_78) {
        if ((iVar2 != 0) && (iVar1 = memcmp(__s1,puVar4,__n), iVar1 != 0)) {
          puVar4 = &DAT_002bc31a;
          if (local_70 != (undefined4 *)0x0) {
            puVar4 = local_70;
          }
          if (iVar2 == local_68) {
LAB_00bb4778:
            iVar1 = memcmp(__s1,puVar4,__n);
            if (iVar1 == 0) goto LAB_00bb47bc;
          }
LAB_00bb4788:
          puVar4 = &DAT_002bc31a;
          if (local_60 != (undefined4 *)0x0) {
            puVar4 = local_60;
          }
          if ((iVar2 != local_58) || ((iVar2 != 0 && (iVar2 = memcmp(__s1,puVar4,__n), iVar2 != 0)))
             ) {
            bVar6 = false;
            goto LAB_00bb47c0;
          }
        }
      }
      else {
        if (iVar2 != local_68) goto LAB_00bb4788;
        puVar4 = &DAT_002bc31a;
        if (local_70 != (undefined4 *)0x0) {
          puVar4 = local_70;
        }
        if (iVar2 != 0) goto LAB_00bb4778;
      }
    }
  }
  else {
    if (iVar2 != local_88) goto LAB_00bb4714;
    puVar4 = &DAT_002bc31a;
    if (local_90 != (undefined4 *)0x0) {
      puVar4 = local_90;
    }
    if (iVar2 != 0) goto LAB_00bb4704;
  }
LAB_00bb47bc:
  bVar6 = true;
LAB_00bb47c0:
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_006970b4(auStack_50);
  if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00bb4804 to 00bb480b has its CatchHandler @ 00bb4854 */
    FUN_0096ea60(plVar5);
  }
  iVar2 = *(int *)((long)plVar5 + 0xa4);
  iVar1 = iVar2 + -1;
  *(int *)((long)plVar5 + 0xa4) = iVar1;
  if (iVar1 == 0 || iVar2 < 1) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  if (bVar6) {
    return 0;
  }
  return 1;
}

