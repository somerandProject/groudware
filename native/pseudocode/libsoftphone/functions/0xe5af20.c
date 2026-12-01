// rea decompile_all
// name: FUN_00e5af20
// address: 0xe5af20
// body: available
// range: 0xe5af20-0xe5b3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe5b3ec to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e5b344) */
/* WARNING: Removing unreachable block (ram,0x00e5b394) */

void FUN_00e5af20(undefined8 *param_1,int *param_2,long param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  char *pcVar13;
  int iVar14;
  long lVar15;
  void *pvVar16;
  ulong uVar17;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined2 local_bc;
  undefined1 local_b8 [8];
  undefined4 local_b0;
  void *local_a8;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined2 uStack_9a;
  undefined5 uStack_98;
  undefined1 uStack_93;
  undefined4 *local_90;
  undefined4 local_88;
  long local_80;
  ulong local_78;
  long *local_70;
  undefined4 local_68;
  
  plVar4 = operator_new(0x20);
  iVar14 = *param_2 + 1;
  plVar4[1] = 0;
  *plVar4 = 0;
  plVar4[3] = 0;
  plVar4[2] = 0;
  *param_2 = iVar14;
  local_d8 = param_2;
                    /* try { // try from 00e5af78 to 00e5af7f has its CatchHandler @ 00e5b418 */
  puVar5 = operator_new(0x18);
  puVar5[2] = plVar4;
  *param_2 = iVar14;
  *puVar5 = &PTR_FUN_013e8c18;
  puVar5[1] = param_2;
  if (iVar14 == 0) {
    FUN_00e55940(param_2 + 0x18);
    FUN_00e55884(param_2 + 4);
    pvVar16 = *(void **)(param_2 + 2);
    if ((pvVar16 != (void *)0x0) &&
       (iVar14 = *(int *)((long)pvVar16 + 8) + -1, *(int *)((long)pvVar16 + 8) = iVar14, iVar14 == 0
       )) {
      FUN_00e10428(pvVar16);
      operator_delete(pvVar16);
    }
    operator_delete(param_2);
  }
  lVar7 = *(long *)(param_2 + 2);
  plVar4[3] = param_4;
  uVar2 = *(uint *)(lVar7 + 0x914);
  local_80 = 0;
  local_78 = 0;
  local_90 = &DAT_002bc31a;
  if (*(undefined4 **)(param_3 + 200) != (undefined4 *)0x0) {
    local_90 = *(undefined4 **)(param_3 + 200);
  }
  iVar11 = param_2[0x10];
  iVar14 = (*(int *)(lVar7 + 0x910) - uVar2) + 0x80;
  iVar10 = (int)uVar2 % 0x80;
  local_88 = *(undefined4 *)(param_3 + 0xd0);
  iVar1 = 0x80 - iVar10;
  if (iVar14 <= 0x80 - iVar10) {
    iVar1 = iVar14;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar14 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar14, iVar14 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar10 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "settings";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00e5b090 to 00e5b09b has its CatchHandler @ 00e5b410 */
  FUN_011cc69c(&local_80,&local_90,iVar11,*(undefined4 *)(lVar7 + 0x318));
  iVar14 = param_2[0x10];
  local_d8 = (int *)0x0;
  uStack_d0 = 0;
  local_c0 = 0;
  local_c8 = 0;
  uVar2 = iVar14 + 0x100;
  local_b0 = 0;
  if (-1 < iVar14 + 1) {
    uVar2 = iVar14 + 1;
  }
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_9c = 0;
  local_b8[0] = 0xff;
  uStack_9a = 0;
  uStack_98 = 0;
  uStack_93 = 0;
  param_2[0x10] = (iVar14 + 1) - (uVar2 & 0xffffff00);
  uVar2 = *(uint *)(param_3 + 0x28);
  pcVar13 = "";
  if (*(char **)(param_3 + 0x20) != (char *)0x0) {
    pcVar13 = *(char **)(param_3 + 0x20);
  }
  if (uVar2 == 0) {
    local_bc = 0x102;
  }
  else {
    bVar3 = *pcVar13 == '+';
    uVar12 = 1;
    if (!bVar3) {
      uVar12 = 2;
    }
    local_bc = CONCAT11(1,uVar12);
    if (uVar2 != bVar3) {
      iVar14 = uVar2 - bVar3;
      if (*pcVar13 == '+') {
        pcVar13 = pcVar13 + 1;
      }
      do {
        iVar14 = iVar14 + -1;
                    /* try { // try from 00e5b138 to 00e5b13b has its CatchHandler @ 00e5b42c */
        uVar6 = thunk_FUN_011cb530(*pcVar13);
        iVar1 = local_d8._4_4_;
        if ((uVar6 & 1) != 0) {
          if (local_d8._4_4_ == 0x14) {
            local_68 = 0x1c;
            local_70 = (long *)0x2acbf7;
                    /* try { // try from 00e5b3d8 to 00e5b3ef has its CatchHandler @ 00e5b428 */
                    /* WARNING: Subroutine does not return */
            FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
          }
          *(char *)(((ulong)&local_d8 | 4) + (long)local_d8._4_4_ + 4) = *pcVar13;
          iVar1 = local_d8._4_4_ + 1;
          local_d8 = (int *)CONCAT44(iVar1,(undefined4)local_d8);
        }
      } while ((iVar14 != 0) && (pcVar13 = pcVar13 + 1, iVar1 != 0x14));
    }
  }
                    /* try { // try from 00e5b190 to 00e5b1a7 has its CatchHandler @ 00e5b428 */
  FUN_011ce8bc(local_b8,0x10e0);
  FUN_00994c18(plVar4,local_78 & 0xffffffff);
  iVar14 = param_2[0x11];
  uVar6 = local_78 & 0xffffffff;
  *(int *)(plVar4 + 2) = iVar14;
  param_2[0x11] = ((int)local_78 + iVar14) % 0x100;
  if ((int)local_78 != 0) {
    lVar15 = 0;
    lVar7 = 0;
    uVar17 = 1;
    while( true ) {
      iVar14 = (int)uVar17 + iVar14;
      uVar9 = iVar14 - 1;
      uVar2 = iVar14 + 0xfe;
      if (-1 < (int)uVar9) {
        uVar2 = uVar9;
      }
      local_d8 = (int *)CONCAT44(local_d8._4_4_,uVar9 - (uVar2 & 0xffffff00));
      if (uVar17 == uVar6) {
        lVar8 = *(long *)(param_2 + 2);
        uVar2 = *(uint *)(lVar8 + 0x914);
        iVar14 = (*(int *)(lVar8 + 0x910) - uVar2) + 0x80;
        iVar11 = (int)uVar2 % 0x80;
        iVar1 = 0x80 - iVar11;
        if (iVar14 <= 0x80 - iVar11) {
          iVar1 = iVar14;
        }
        uVar9 = uVar2;
        if ((iVar1 == 0) &&
           (iVar14 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar14, iVar14 == 0x80))
        {
          uVar9 = uVar2 - 0x80;
          *(undefined4 *)(lVar8 + 0x910) = 0;
          uVar2 = uVar2 - 1;
          if (-1 < (int)uVar9) {
            uVar2 = uVar9;
          }
          iVar11 = uVar9 - (uVar2 & 0xffffff80);
        }
        *(char **)(lVar8 + (long)iVar11 * 8 + 0x918) = "settings";
        *(uint *)(lVar8 + 0x914) = uVar9 + 1;
        uStack_93 = *(char *)(lVar8 + 0x31c) != '\0';
      }
      else {
        uStack_93 = false;
      }
                    /* try { // try from 00e5b2a4 to 00e5b2bf has its CatchHandler @ 00e5b430 */
      FUN_011cc0e8(local_80 + lVar7,&local_d8);
      FUN_011cf090(&local_d8,*plVar4 + lVar15);
      uVar6 = local_78 & 0xffffffff;
      if (uVar17 == uVar6) break;
      iVar14 = (int)plVar4[2];
      uVar17 = uVar17 + 1;
      lVar7 = lVar7 + 0x28;
      lVar15 = lVar15 + 0x10;
    }
  }
  iVar14 = param_2[8];
  if (iVar14 == param_2[9]) {
    local_70 = plVar4;
                    /* try { // try from 00e5b300 to 00e5b30f has its CatchHandler @ 00e5b3f8 */
    FUN_00e6066c(param_2 + 6,(long)iVar14,0,plVar4,1);
  }
  else {
    *(long **)(*(long *)(param_2 + 6) + (long)iVar14 * 8) = plVar4;
    param_2[8] = iVar14 + 1;
  }
  local_70 = (long *)0xffffffffffffffff;
  if (param_2[4] == 0) {
                    /* try { // try from 00e5b334 to 00e5b33b has its CatchHandler @ 00e5b3f0 */
    FUN_00e5a9f8(param_2);
  }
  *param_1 = puVar5;
  local_a0 = 0;
  if (CONCAT22(uStack_9a,local_9c) != 0) {
    memset(local_a8,0,(long)CONCAT22(uStack_9a,local_9c));
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  FUN_00e5f458(&local_80);
  return;
}

