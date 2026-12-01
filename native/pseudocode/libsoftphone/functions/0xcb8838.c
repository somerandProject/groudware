// rea decompile_all
// name: FUN_00cb8838
// address: 0xcb8838
// body: available
// range: 0xcb8838-0xcb8ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcb8ad4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cb8838(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  long *plVar12;
  char *pcVar13;
  undefined8 uVar14;
  long *plVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char *local_210;
  uint local_208;
  int iStack_204;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [24];
  void *local_38;
  
  plVar12 = (long *)(param_1 + 0xa8);
  pcVar13 = (char *)*plVar12;
  uVar1 = *(uint *)(param_1 + 0xb0);
  uVar16 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar7 = 0;
LAB_00cb8894:
    uVar6 = (uint)uVar7;
    if (uVar6 == uVar1) goto LAB_00cb889c;
    if (uVar6 == uVar1) goto LAB_00cb89bc;
LAB_00cb8a4c:
    uVar14 = *(undefined8 *)(*plVar12 + (long)(int)uVar6 * 8);
  }
  else {
    uVar7 = 0;
    do {
      if (*(uint *)(*(long *)(pcVar13 + uVar7 * 8) + 0x608) < 4 &&
          *(uint *)(*(long *)(pcVar13 + uVar7 * 8) + 0x608) != 1) goto LAB_00cb8894;
      uVar7 = uVar7 + 1;
    } while (uVar16 != uVar7);
LAB_00cb889c:
    iVar3 = *(int *)(param_1 + 0x6c);
    if ((int)uVar1 < iVar3) {
      iVar2 = *(int *)(param_1 + 0xb4);
      if (iVar2 < iVar3) {
        if (0xfffffff < iVar3) {
          local_208 = 0x1c;
          local_210 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_210,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
        }
        pcVar4 = operator_new__((long)iVar3 << 3);
        if (uVar1 != 0) {
          if ((uVar1 < 4) || ((pcVar13 < pcVar4 + uVar16 * 8 && (pcVar4 < pcVar13 + uVar16 * 8)))) {
            uVar7 = 0;
LAB_00cb88fc:
            lVar8 = uVar16 - uVar7;
            pcVar13 = pcVar13 + uVar7 * 8;
            pcVar9 = pcVar4 + uVar7 * 8;
            do {
              lVar8 = lVar8 + -1;
              pcVar13[0] = '\0';
              pcVar13[1] = '\0';
              pcVar13[2] = '\0';
              pcVar13[3] = '\0';
              pcVar13[4] = '\0';
              pcVar13[5] = '\0';
              pcVar13[6] = '\0';
              pcVar13[7] = '\0';
              *(undefined8 *)pcVar9 = *(undefined8 *)pcVar13;
              pcVar13 = pcVar13 + 8;
              pcVar9 = pcVar9 + 8;
            } while (lVar8 != 0);
          }
          else {
            uVar7 = uVar16 & 0xfffffffc;
            pcVar9 = pcVar4 + 0x10;
            pcVar10 = pcVar13 + 0x10;
            uVar11 = uVar7;
            do {
              uVar17 = *(undefined8 *)(pcVar10 + -8);
              uVar14 = *(undefined8 *)(pcVar10 + -0x10);
              uVar19 = *(undefined8 *)(pcVar10 + 8);
              uVar18 = *(undefined8 *)pcVar10;
              pcVar10[-8] = '\0';
              pcVar10[-7] = '\0';
              pcVar10[-6] = '\0';
              pcVar10[-5] = '\0';
              pcVar10[-4] = '\0';
              pcVar10[-3] = '\0';
              pcVar10[-2] = '\0';
              pcVar10[-1] = '\0';
              pcVar10[-0x10] = '\0';
              pcVar10[-0xf] = '\0';
              pcVar10[-0xe] = '\0';
              pcVar10[-0xd] = '\0';
              pcVar10[-0xc] = '\0';
              pcVar10[-0xb] = '\0';
              pcVar10[-10] = '\0';
              pcVar10[-9] = '\0';
              pcVar10[8] = '\0';
              pcVar10[9] = '\0';
              pcVar10[10] = '\0';
              pcVar10[0xb] = '\0';
              pcVar10[0xc] = '\0';
              pcVar10[0xd] = '\0';
              pcVar10[0xe] = '\0';
              pcVar10[0xf] = '\0';
              pcVar10[0] = '\0';
              pcVar10[1] = '\0';
              pcVar10[2] = '\0';
              pcVar10[3] = '\0';
              pcVar10[4] = '\0';
              pcVar10[5] = '\0';
              pcVar10[6] = '\0';
              pcVar10[7] = '\0';
              pcVar10 = pcVar10 + 0x20;
              uVar11 = uVar11 - 4;
              *(undefined8 *)(pcVar9 + -8) = uVar17;
              *(undefined8 *)(pcVar9 + -0x10) = uVar14;
              *(undefined8 *)(pcVar9 + 8) = uVar19;
              *(undefined8 *)pcVar9 = uVar18;
              pcVar9 = pcVar9 + 0x20;
            } while (uVar11 != 0);
            if (uVar7 != uVar16) goto LAB_00cb88fc;
          }
          pcVar13 = (char *)*plVar12;
        }
        *(char **)(param_1 + 0xa8) = pcVar4;
        *(int *)(param_1 + 0xb4) = iVar3;
        local_210 = pcVar13;
        local_208 = uVar1;
        iStack_204 = iVar2;
        FUN_00cb77a4(&local_210);
      }
      uVar14 = *(undefined8 *)(param_1 + 0x10);
      FUN_00cb9304(&local_210,param_1 + 0x18);
                    /* try { // try from 00cb8950 to 00cb8957 has its CatchHandler @ 00cb8af8 */
      pvVar5 = operator_new(0x620);
                    /* try { // try from 00cb895c to 00cb896b has its CatchHandler @ 00cb8ae8 */
      FUN_010eb5d8(pvVar5,uVar14,&local_210,param_1);
      iVar3 = *(int *)(param_1 + 0xb0);
      iVar2 = *(int *)(param_1 + 0xb4);
      *(undefined4 *)((long)pvVar5 + 0x608) = *(undefined4 *)((long)pvVar5 + 0x46c);
      *(undefined8 *)((long)pvVar5 + 0x618) = 0;
      *(undefined8 *)((long)pvVar5 + 0x610) = 0;
      if (iVar3 == iVar2) {
                    /* try { // try from 00cb8990 to 00cb899f has its CatchHandler @ 00cb8ad8 */
        local_38 = pvVar5;
        FUN_00cb9e80(plVar12,(long)iVar3,0,&local_38);
        pvVar5 = local_38;
        if (local_38 != (void *)0x0) {
          plVar15 = *(long **)((long)local_38 + 0x618);
          if ((plVar15 != (long *)0x0) &&
             (iVar3 = FUN_013a0a00(0xffffffff,(long)plVar15 + 0xc), iVar3 == 1)) {
            (**(code **)(*plVar15 + 8))(plVar15);
          }
          FUN_010ebbbc(pvVar5);
          operator_delete(pvVar5);
        }
      }
      else {
        *(void **)(*(long *)(param_1 + 0xa8) + (long)iVar3 * 8) = pvVar5;
        *(int *)(param_1 + 0xb0) = iVar3 + 1;
      }
      local_38 = (void *)0xffffffffffffffff;
      FUN_0121c4d4(auStack_68);
      FUN_0121c4d4(auStack_78);
      FUN_009b3aa8(&local_210);
      uVar6 = uVar1;
      if (uVar1 != *(uint *)(param_1 + 0xb0)) goto LAB_00cb8a4c;
    }
LAB_00cb89bc:
    uVar14 = 0;
  }
  return uVar14;
}

