// rea decompile_all
// name: FUN_00909f48
// address: 0x909f48
// body: available
// range: 0x909f48-0x90a29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00909f48(long *param_1,long param_2,ulong *param_3,undefined8 param_4)

{
  long *plVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *__s1;
  undefined4 *__s2;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  long *plVar14;
  undefined4 *local_70;
  undefined8 local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  long *local_48;
  
  uVar5 = *(uint *)(param_2 + 0x70);
  uVar12 = *param_3;
  uVar8 = 0;
  if (0 < (int)uVar5) {
    uVar13 = uVar5;
    do {
      uVar6 = uVar13 >> 1;
      uVar2 = uVar13 + ~uVar6;
      uVar10 = *(ulong *)(*(long *)(*(long *)(param_2 + 0x68) + (long)(int)(uVar6 + uVar8) * 8) + 8)
      ;
      pcVar3 = &DAT_002cdcd4;
      if (uVar12 <= uVar10) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (uVar10 != uVar12) {
        pcVar4 = pcVar3;
      }
      uVar13 = uVar6;
      if (*pcVar4 < '\0') {
        uVar8 = uVar6 + uVar8 + 1;
        uVar13 = uVar2;
      }
    } while (0 < (int)uVar13);
  }
  if (uVar8 == uVar5) {
LAB_0090a008:
    plVar14 = (long *)FUN_009292d0();
  }
  else {
    plVar14 = *(long **)(*(long *)(param_2 + 0x68) + (long)(int)uVar8 * 8);
    pcVar3 = &DAT_002cdcd4;
    if (uVar12 <= (ulong)plVar14[1]) {
      pcVar3 = "\x01";
    }
    pcVar4 = "";
    if (plVar14[1] != uVar12) {
      pcVar4 = pcVar3;
    }
    if (*pcVar4 != '\0') goto LAB_0090a008;
  }
  (**(code **)(*plVar14 + 0x268))(&local_48,plVar14,1,param_4);
  if (local_48 == (long *)0x0) {
    *param_1 = 0;
    return;
  }
  plVar1 = local_48 + 1;
                    /* try { // try from 0090a038 to 0090a04f has its CatchHandler @ 0090a2f8 */
  FUN_009042c4(plVar14,plVar1);
  FUN_00904248(local_48,param_3);
  local_58 = local_48;
  local_48 = (long *)0x0;
                    /* try { // try from 0090a05c to 0090a06b has its CatchHandler @ 0090a2cc */
  FUN_00906eb4(&local_50,param_2,&local_58);
  if (local_50 != (long *)0x0) {
    if ((int)local_50[0x14] - 1U < 2) {
                    /* try { // try from 0090a084 to 0090a08b has its CatchHandler @ 0090a2b4 */
      FUN_0096ea60(local_50);
    }
    iVar9 = *(int *)((long)local_50 + 0xa4);
    iVar7 = iVar9 + -1;
    *(int *)((long)local_50 + 0xa4) = iVar7;
    if (iVar7 == 0 || iVar9 < 1) {
      (**(code **)(*local_50 + 8))(local_50);
    }
  }
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  local_60 = (long *)*plVar1;
  local_58 = (long *)0xffffffffffffffff;
  plVar14 = *(long **)(DAT_014693a0 + 0x7e8);
  if (local_60 != (long *)0x0) {
    *(int *)((long)local_60 + 0xa4) = *(int *)((long)local_60 + 0xa4) + 1;
  }
                    /* try { // try from 0090a0f4 to 0090a0ff has its CatchHandler @ 0090a2bc */
  (**(code **)(*plVar14 + 0x88))(plVar14,&local_60,param_4);
  plVar14 = local_60;
  if (local_60 != (long *)0x0) {
    if ((int)local_60[0x14] - 1U < 2) {
                    /* try { // try from 0090a118 to 0090a11f has its CatchHandler @ 0090a2b0 */
      FUN_0096ea60(local_60);
    }
    iVar9 = *(int *)((long)plVar14 + 0xa4);
    iVar7 = iVar9 + -1;
    *(int *)((long)plVar14 + 0xa4) = iVar7;
    if (iVar7 == 0 || iVar9 < 1) {
      (**(code **)(*plVar14 + 8))(plVar14);
    }
  }
                    /* try { // try from 0090a140 to 0090a177 has its CatchHandler @ 0090a2f4 */
  uVar8 = FUN_00906608(param_2,param_3);
  if (((int)uVar8 < 0) || (*(int *)(param_2 + 0x90) <= (int)uVar8)) {
    iVar9 = 0;
    local_70 = (undefined4 *)((long)&local_68 + 4);
    local_68 = 0;
  }
  else {
    FUN_0121c350(&local_70,*(long *)(param_2 + 0x88) + (ulong)uVar8 * 0x20,0,0x7fffffff);
    iVar9 = (int)local_68;
  }
  __s1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0xa8) != (undefined4 *)0x0) {
    __s1 = *(undefined4 **)(param_2 + 0xa8);
  }
  __s2 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    __s2 = local_70;
  }
  if (*(int *)(param_2 + 0xb0) == iVar9) {
    if (iVar9 == 0) {
      FUN_0121c4d4(&local_70);
    }
    else {
      iVar9 = memcmp(__s1,__s2,(long)iVar9);
      FUN_0121c4d4(&local_70);
      if (iVar9 != 0) goto LAB_0090a25c;
    }
    plVar14 = *(long **)(DAT_014693a0 + 0x7e8);
                    /* try { // try from 0090a1f4 to 0090a22b has its CatchHandler @ 0090a2b8 */
    uVar8 = FUN_00906608(param_2,plVar1);
    if (((int)uVar8 < 0) || (*(int *)(param_2 + 0x90) <= (int)uVar8)) {
      local_70 = (undefined4 *)((long)&local_68 + 4);
      local_68 = 0;
    }
    else {
      FUN_0121c350(&local_70,*(long *)(param_2 + 0x88) + (ulong)uVar8 * 0x20,0,0x7fffffff);
    }
                    /* try { // try from 0090a244 to 0090a253 has its CatchHandler @ 0090a2a0 */
    (**(code **)(*plVar14 + 0xd0))(plVar14,&local_70,1);
  }
  FUN_0121c4d4(&local_70);
LAB_0090a25c:
  lVar11 = *plVar1;
  *param_1 = lVar11;
  if (lVar11 != 0) {
    *(int *)(lVar11 + 0xa4) = *(int *)(lVar11 + 0xa4) + 1;
  }
  if (local_48 != (long *)0x0) {
    (**(code **)(*local_48 + 8))();
  }
  return;
}

