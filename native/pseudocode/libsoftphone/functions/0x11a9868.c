// rea decompile_all
// name: FUN_011a9868
// address: 0x11a9868
// body: available
// range: 0x11a9868-0x11a9b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11a9b24 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a9868(undefined8 *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  long lVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint local_80 [4];
  int local_70 [2];
  undefined1 local_68;
  char *local_60;
  int local_58;
  
  local_68 = 0;
  local_70[0] = 0;
  local_70[1] = 0;
  if (*param_2 != 0) {
    uVar16 = 0;
    puVar15 = param_2 + 4;
    do {
      iVar9 = local_70[0];
      cVar8 = FUN_0119ef44(puVar15);
      if (iVar9 == 5) {
        local_58 = 0x1c;
        local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xac60000002b);
      }
      ((char *)((ulong)local_70 | 4))[iVar9] = cVar8;
      uVar16 = uVar16 + 1;
      puVar15 = puVar15 + 8;
      local_70[0] = local_70[0] + 1;
    } while (uVar16 != *param_2);
  }
  local_60 = (char *)((ulong)local_70 | 4);
  local_58 = local_70[0];
  FUN_011a8a08(local_80,param_3,&local_60,(char)param_2[0x2b] == '\x14');
  *(undefined8 *)((long)param_1 + 0xa3) = 0;
  *(undefined8 *)((long)param_1 + 0x9b) = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 011a992c to 011a9933 has its CatchHandler @ 011a9b28 */
  FUN_011a1b78(param_1,local_80[0]);
  iVar9 = 0;
  if (local_80[0] != 0) {
    uVar16 = 0;
    iVar9 = 0;
    puVar12 = (undefined8 *)(((long)param_1 + 0xbU & 0xfffffffffffffff8) + 0x10);
    do {
      if (*(char *)(((ulong)local_80 | 4) + uVar16) == '\x16') {
        uVar4 = *(uint *)(puVar12 + -2);
        *(uint *)(puVar12 + -2) = param_2[(long)iVar9 * 8 + 2];
        param_2[(long)iVar9 * 8 + 2] = uVar4;
        uVar4 = *(uint *)(puVar12 + -1);
        *(uint *)(puVar12 + -1) = param_2[(long)iVar9 * 8 + 4];
        param_2[(long)iVar9 * 8 + 4] = uVar4;
        uVar6 = *(undefined1 *)((long)puVar12 + -4);
        *(char *)((long)puVar12 + -4) = (char)param_2[(long)iVar9 * 8 + 5];
        *(undefined1 *)(param_2 + (long)iVar9 * 8 + 5) = uVar6;
        uVar13 = *puVar12;
        *puVar12 = *(undefined8 *)(param_2 + (long)iVar9 * 8 + 6);
        *(undefined8 *)(param_2 + (long)iVar9 * 8 + 6) = uVar13;
        uVar4 = *(uint *)(puVar12 + 1);
        *(uint *)(puVar12 + 1) = param_2[(long)iVar9 * 8 + 8];
        param_2[(long)iVar9 * 8 + 8] = uVar4;
        uVar4 = *(uint *)((long)puVar12 + 0xc);
        *(uint *)((long)puVar12 + 0xc) = param_2[(long)iVar9 * 8 + 9];
        param_2[(long)iVar9 * 8 + 9] = uVar4;
        iVar9 = iVar9 + 1;
      }
      else {
        uVar4 = *(uint *)(puVar12 + -1);
        *(uint *)(puVar12 + -1) = param_2[0x2a];
        param_2[0x2a] = uVar4;
        uVar6 = *(undefined1 *)((long)puVar12 + -4);
        *(char *)((long)puVar12 + -4) = (char)param_2[0x2b];
        *(undefined1 *)(param_2 + 0x2b) = uVar6;
        uVar13 = *puVar12;
        *puVar12 = *(undefined8 *)(param_2 + 0x2c);
        *(undefined8 *)(param_2 + 0x2c) = uVar13;
        uVar4 = *(uint *)(puVar12 + 1);
        *(uint *)(puVar12 + 1) = param_2[0x2e];
        param_2[0x2e] = uVar4;
        uVar4 = *(uint *)((long)puVar12 + 0xc);
        *(uint *)((long)puVar12 + 0xc) = param_2[0x2f];
        param_2[0x2f] = uVar4;
      }
      uVar16 = uVar16 + 1;
      puVar12 = puVar12 + 4;
    } while (uVar16 != local_80[0]);
  }
  lVar10 = 0;
  lVar11 = 0;
  do {
    if (lVar11 < 5 - iVar9) {
      lVar7 = lVar10 + (long)iVar9 * 0x20;
      uVar1 = *(undefined4 *)((long)param_2 + lVar10 + 8);
      uVar2 = *(undefined4 *)((long)param_2 + lVar7 + 0x10);
      *(undefined4 *)((long)param_2 + lVar10 + 8) = *(undefined4 *)((long)param_2 + lVar7 + 8);
      uVar3 = *(undefined4 *)((long)param_2 + lVar10 + 0x10);
      *(undefined4 *)((long)param_2 + lVar7 + 8) = uVar1;
      uVar6 = *(undefined1 *)((long)param_2 + lVar7 + 0x14);
      *(undefined4 *)((long)param_2 + lVar10 + 0x10) = uVar2;
      uVar5 = *(undefined1 *)((long)param_2 + lVar10 + 0x14);
      *(undefined4 *)((long)param_2 + lVar7 + 0x10) = uVar3;
      uVar13 = *(undefined8 *)((long)param_2 + lVar7 + 0x18);
      *(undefined1 *)((long)param_2 + lVar10 + 0x14) = uVar6;
      uVar14 = *(undefined8 *)((long)param_2 + lVar10 + 0x18);
      uVar17 = *(undefined8 *)((long)param_2 + lVar7 + 0x20);
      *(undefined1 *)((long)param_2 + lVar7 + 0x14) = uVar5;
      uVar18 = *(undefined8 *)((long)param_2 + lVar10 + 0x20);
      *(undefined8 *)((long)param_2 + lVar10 + 0x18) = uVar13;
      *(undefined8 *)((long)param_2 + lVar7 + 0x18) = uVar14;
      *(undefined8 *)((long)param_2 + lVar10 + 0x20) = uVar17;
      *(undefined8 *)((long)param_2 + lVar7 + 0x20) = uVar18;
    }
    lVar11 = lVar11 + 1;
    lVar10 = lVar10 + 0x20;
  } while (lVar10 != 0xa0);
  *param_2 = *param_2 - iVar9;
  return;
}

