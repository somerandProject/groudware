// rea decompile_all
// name: FUN_01234990
// address: 0x1234990
// body: available
// range: 0x1234990-0x1234cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1234cf0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_01234990(long *param_1,undefined8 *param_2,long param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  short *psVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  DIR *__dirp;
  int *piVar8;
  dirent *pdVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  int iVar13;
  int local_154;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  uint local_138;
  int local_130 [2];
  short *local_128;
  undefined8 local_120;
  __off_t local_118;
  stat local_110;
  undefined8 uStack_80;
  char *local_78;
  uint local_70;
  
  pcVar7 = (char *)*param_2;
  *param_1 = 0;
  param_1[1] = 0;
  __dirp = opendir(pcVar7);
  piVar8 = (int *)__errno();
  local_154 = *piVar8;
  if (__dirp != (DIR *)0x0) {
    iVar13 = *(int *)(param_2 + 1);
    if (iVar13 != 0) {
      puVar2 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*param_2;
      }
      cVar4 = *(char *)((long)puVar2 + (long)iVar13 + -1);
      if ((cVar4 != '/') && (cVar4 != '\\')) {
                    /* try { // try from 01234a18 to 01234a27 has its CatchHandler @ 01234cf4 */
        FUN_0121d138(param_2,0x2f,1);
        iVar13 = *(int *)(param_2 + 1);
      }
    }
    local_128 = (short *)((long)&local_120 + 4);
    local_110.st_ctim.tv_sec = 0;
    local_110.st_mtim.tv_nsec = 0;
    local_110.__unused[0] = 0;
    local_110.st_ctim.tv_nsec = 0;
    local_110.st_atim.tv_sec = 0;
    local_110.st_blocks = 0;
    local_110.st_mtim.tv_sec = 0;
    local_110.st_atim.tv_nsec = 0;
    local_110.st_rdev = 0;
    local_110.st_gid = 0;
    local_110.__pad0 = 0;
    local_110.st_blksize = 0;
    local_110.st_size = 0;
    local_110.st_ino = 0;
    local_110.st_dev = 0;
    local_110.st_mode = 0;
    local_110.st_uid = 0;
    local_110.st_nlink = 0;
    local_130[0] = 0;
    local_120 = 0;
    local_118 = 0;
LAB_01234a84:
                    /* try { // try from 01234a84 to 01234a8b has its CatchHandler @ 01234d24 */
    pdVar9 = readdir(__dirp);
    if (pdVar9 == (dirent *)0x0) goto LAB_01234c2c;
    pcVar7 = pdVar9->d_name;
                    /* try { // try from 01234a98 to 01234aa3 has its CatchHandler @ 01234d1c */
    local_138 = __strlen_chk(pcVar7,0xffffffffffffffff);
    local_138 = local_138 & ((int)local_138 >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 01234ab0 to 01234ac3 has its CatchHandler @ 01234d20 */
    local_140 = pcVar7;
    FUN_0121d1b8(param_2,iVar13,0x7fffffff,&local_140);
    iVar5 = stat((char *)*param_2,&local_110);
    if (iVar5 == 0) {
                    /* try { // try from 01234ad4 to 01234adf has its CatchHandler @ 01234d08 */
      local_70 = __strlen_chk(pcVar7,0xffffffffffffffff);
      local_70 = local_70 & ((int)local_70 >> 0x1f ^ 0xffffffffU);
      uStack_80 = 0;
      local_118 = local_110.st_size;
      local_130[0] = 1;
      if (((uint)local_110.st_nlink & 0xf000) == 0x4000) {
        local_130[0] = 2;
      }
                    /* try { // try from 01234b0c to 01234b17 has its CatchHandler @ 01234d0c */
      local_110.__unused[2] = (long)&uStack_80 + 4;
      local_78 = pcVar7;
      FUN_0121d03c(local_110.__unused + 2,&local_78);
      FUN_0121cd54(&local_128,local_110.__unused + 2,0,0x7fffffff);
      FUN_0121c4d4(local_110.__unused + 2);
      puVar10 = *(undefined8 **)(param_3 + 0x28);
      if (puVar10 == (undefined8 *)0x0) {
        if (local_130[0] == 2) {
          if ((int)local_120 == 2) {
            psVar3 = (short *)&DAT_002bc31a;
            if (local_128 != (short *)0x0) {
              psVar3 = local_128;
            }
            if (*psVar3 == 0x2e2e) goto LAB_01234a84;
          }
          else if ((int)local_120 == 1) {
            psVar3 = (short *)&DAT_002bc31a;
            if (local_128 != (short *)0x0) {
              psVar3 = local_128;
            }
            if ((char)*psVar3 == '.') goto LAB_01234a84;
          }
        }
      }
      else {
                    /* try { // try from 01234b44 to 01234beb has its CatchHandler @ 01234d28 */
        uVar11 = (**(code **)*puVar10)(puVar10,local_130);
        if ((uVar11 & 1) == 0) goto LAB_01234a84;
      }
      iVar5 = (int)param_1[1];
      if (iVar5 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 01234a70 to 01234a83 has its CatchHandler @ 01234d28 */
        FUN_01235f10(param_1,(long)iVar5,0,local_130,1);
      }
      else {
        piVar1 = (int *)(*param_1 + (long)iVar5 * 0x20);
        *piVar1 = local_130[0];
        FUN_0121c350(piVar1 + 2,&local_128,0,0x7fffffff);
        *(__off_t *)(piVar1 + 6) = local_118;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      goto LAB_01234a84;
    }
    local_154 = *piVar8;
    if ((local_154 == 2) || (local_154 == 0x14)) goto LAB_01234a84;
LAB_01234c2c:
    FUN_0121c4d4(&local_128);
    uVar6 = closedir(__dirp);
    piVar8 = (int *)(ulong)uVar6;
    if (pdVar9 == (dirent *)0x0) {
      if (param_4 == (int *)0x0) {
        return piVar8;
      }
      local_154 = 0;
      goto LAB_01234c60;
    }
  }
  if (param_4 == (int *)0x0) {
                    /* try { // try from 01234c94 to 01234c9f has its CatchHandler @ 01234d00 */
    uVar12 = FUN_01236a60(local_154);
    local_150 = "::opendir()";
    if (__dirp != (DIR *)0x0) {
      local_150 = "::stat()";
    }
    local_148 = 0xb;
    if (__dirp != (DIR *)0x0) {
      local_148 = 8;
    }
    local_110.st_dev = 0x2776e0;
    local_110.st_ino = 0x45300000042;
                    /* try { // try from 01234ce4 to 01234cf3 has its CatchHandler @ 01234cfc */
                    /* WARNING: Subroutine does not return */
    FUN_01236684(local_154,uVar12,&local_150,&local_110);
  }
  iVar13 = 3;
  if (local_154 != 0xd) {
    iVar13 = 1;
  }
  if (local_154 != 2) {
    local_154 = iVar13;
  }
LAB_01234c60:
  *param_4 = local_154;
  return piVar8;
}

