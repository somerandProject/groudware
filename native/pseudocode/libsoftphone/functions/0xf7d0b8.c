// rea decompile_all
// name: FUN_00f7d0b8
// address: 0xf7d0b8
// body: available
// range: 0xf7d0b8-0xf7d3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf7d3b0 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f7d0b8(char *param_1,long param_2,uint param_3)

{
  char *__s;
  char *pcVar1;
  undefined1 uVar2;
  ulong __n;
  int iVar3;
  DIR *__dirp;
  dirent *pdVar4;
  ulong *puVar5;
  size_t sVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char *pcVar9;
  void *__dest;
  ulong uVar10;
  byte local_148 [16];
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  undefined7 uStack_110;
  undefined1 local_109;
  undefined7 uStack_108;
  ulong local_100;
  ulong uStack_f8;
  char *local_f0;
  undefined1 auStack_e8 [17];
  byte local_d7;
  
  __dirp = opendir(param_1);
  uVar8 = 0;
  if (__dirp != (DIR *)0x0) {
    pdVar4 = readdir(__dirp);
    pcVar9 = (char *)((ulong)&local_100 | 1);
    uStack_f8 = 0;
    local_f0 = (char *)0x0;
    local_100 = 0;
    while (pdVar4 != (dirent *)0x0) {
                    /* try { // try from 00f7d150 to 00f7d15b has its CatchHandler @ 00f7d3e4 */
      FUN_00f1c8c0(local_148,param_1);
                    /* try { // try from 00f7d15c to 00f7d16b has its CatchHandler @ 00f7d3e8 */
      puVar5 = (ulong *)FUN_00f1cf34(local_148,&DAT_0027266e,1);
      local_120 = (void *)puVar5[2];
      uStack_128 = puVar5[1];
      local_130 = *puVar5;
      __s = pdVar4->d_name;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      sVar6 = strlen(__s);
                    /* try { // try from 00f7d194 to 00f7d19f has its CatchHandler @ 00f7d3f8 */
      puVar7 = (undefined8 *)FUN_00f1cf34(&local_130,__s,sVar6);
      pcVar1 = (char *)puVar7[2];
      uVar2 = *(undefined1 *)puVar7;
      uStack_108 = (undefined7)((ulong)puVar7[1] >> 8);
      uStack_110 = (undefined7)*(undefined8 *)((long)puVar7 + 1);
      local_109 = (undefined1)((ulong)*(undefined8 *)((long)puVar7 + 1) >> 0x38);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      if ((local_100 & 1) == 0) {
        local_100 = local_100 & 0xffffffffffff0000;
      }
      else {
        *local_f0 = '\0';
        uStack_f8 = 0;
        if ((local_100 & 1) != 0) {
          operator_delete(local_f0);
          local_100 = 0;
        }
      }
      uVar8 = CONCAT17(local_109,uStack_110);
      local_100 = CONCAT71(local_100._1_7_,uVar2);
      uStack_110 = 0;
      *(ulong *)(pcVar9 + 7) = CONCAT71(uStack_108,local_109);
      *(undefined8 *)pcVar9 = uVar8;
      local_109 = 0;
      uStack_108 = 0;
      local_f0 = pcVar1;
      if ((local_130 & 1) != 0) {
        operator_delete(local_120);
      }
      if ((local_148[0] & 1) != 0) {
        operator_delete(local_138);
      }
      pcVar1 = pcVar9;
      if ((local_100 & 1) != 0) {
        pcVar1 = local_f0;
      }
                    /* try { // try from 00f7d23c to 00f7d243 has its CatchHandler @ 00f7d428 */
      iVar3 = stat64(pcVar1,(stat64 *)auStack_e8);
      if ((((iVar3 == 0) && ((local_d7 >> 6 & 1) == 0)) && (iVar3 = strcmp(__s,"."), iVar3 != 0)) &&
         (iVar3 = strcmp(__s,".."), pcVar1 = local_f0, __n = uStack_f8, iVar3 != 0)) {
        if ((param_3 & 1) == 0) {
                    /* try { // try from 00f7d2a8 to 00f7d2b3 has its CatchHandler @ 00f7d3e0 */
          FUN_00f1c8c0(&local_130,__s);
          puVar5 = *(ulong **)(param_2 + 8);
          if (puVar5 < *(ulong **)(param_2 + 0x10)) {
            puVar5[2] = (ulong)local_120;
            puVar5[1] = uStack_128;
            *puVar5 = local_130;
            uStack_128 = 0;
            local_120 = (void *)0x0;
            local_130 = 0;
            *(ulong **)(param_2 + 8) = puVar5 + 3;
          }
          else {
                    /* try { // try from 00f7d2c0 to 00f7d2cb has its CatchHandler @ 00f7d3cc */
            FUN_00f23704(param_2,&local_130);
            if ((local_130 & 1) != 0) {
              operator_delete(local_120);
            }
          }
        }
        else {
          puVar5 = *(ulong **)(param_2 + 8);
          if (puVar5 == *(ulong **)(param_2 + 0x10)) {
                    /* try { // try from 00f7d2e0 to 00f7d2eb has its CatchHandler @ 00f7d428 */
            FUN_00f21dac(param_2,&local_100);
          }
          else {
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            if ((local_100 & 1) == 0) {
              puVar5[2] = (ulong)local_f0;
              puVar5[1] = uStack_f8;
              *puVar5 = local_100;
            }
            else {
              if (0xffffffffffffffef < uStack_f8) {
                    /* try { // try from 00f7d3ac to 00f7d3b3 has its CatchHandler @ 00f7d3b4 */
                    /* WARNING: Subroutine does not return */
                FUN_00f1cf20(puVar5);
              }
              if (uStack_f8 < 0x17) {
                __dest = (void *)((long)puVar5 + 1);
                *(char *)puVar5 = (char)((int)uStack_f8 << 1);
                if (uStack_f8 != 0) goto LAB_00f7d354;
              }
              else {
                uVar10 = uStack_f8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f7d330 to 00f7d337 has its CatchHandler @ 00f7d3b8 */
                __dest = operator_new(uVar10);
                puVar5[1] = __n;
                puVar5[2] = (ulong)__dest;
                *puVar5 = uVar10 | 1;
LAB_00f7d354:
                memcpy(__dest,pcVar1,__n);
              }
              *(undefined1 *)((long)__dest + __n) = 0;
            }
            *(ulong **)(param_2 + 8) = puVar5 + 3;
          }
        }
      }
                    /* try { // try from 00f7d140 to 00f7d14b has its CatchHandler @ 00f7d428 */
      pdVar4 = readdir(__dirp);
    }
    closedir(__dirp);
    if ((local_100 & 1) != 0) {
      operator_delete(local_f0);
    }
    uVar8 = 1;
  }
  return uVar8;
}

