// rea decompile_all
// name: FUN_00f54a30
// address: 0xf54a30
// body: available
// range: 0xf54a30-0xf54dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf54dd4 to 0xf2271c FUN_00f2271c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f54a30(long *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined *puVar5;
  ulong uVar6;
  void *pvVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  size_t sVar16;
  ulong *puVar17;
  long lVar18;
  undefined8 *puVar19;
  void *pvVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  long *plVar25;
  ulong uVar26;
  undefined8 *local_b8 [2];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  undefined1 auStack_70 [16];
  
  iVar10 = (**(code **)(*param_1 + 0xd8))();
  lVar12 = FUN_00f2ea9c(param_1[0x22]);
  if (lVar12 != 0) {
    lVar12 = 4;
    uVar24 = 0;
    pvVar20 = (void *)((ulong)local_88 | 1);
    do {
      lVar13 = FUN_00f2ea74(param_1[0x22],uVar24 & 0xffffffff);
      plVar25 = (long *)param_1[0x13];
      puVar1 = (undefined8 *)(lVar13 + 8);
      if (plVar25 == (long *)0x0) {
LAB_00f54b48:
        if ((*(char *)(lVar13 + 0x10) != '\0') && (*(char *)(lVar13 + 0x1b) == '\0')) {
          uVar15 = (**(code **)(*param_1 + 0x60))(param_1);
          FUN_00f4db08(local_88,param_1[0xe],*(undefined4 *)(lVar13 + 0x14));
                    /* try { // try from 00f54b88 to 00f54b8b has its CatchHandler @ 00f54e0c */
          uVar14 = FUN_00f4d278(param_1[0xe],*(undefined4 *)(lVar13 + 0x14));
          if ((uVar14 & 1) == 0) {
            uVar15 = param_2;
          }
                    /* try { // try from 00f54b98 to 00f54ba7 has its CatchHandler @ 00f54e08 */
          FUN_00f1c8c0(local_b8,&DAT_00271aca);
          puVar5 = PTR_DAT_0141b848;
          sVar16 = strlen(PTR_DAT_0141b848);
                    /* try { // try from 00f54bc0 to 00f54bcb has its CatchHandler @ 00f54df4 */
          puVar17 = (ulong *)FUN_00f1cf34(local_b8,puVar5,sVar16);
          local_90 = (void *)puVar17[2];
          uStack_98 = puVar17[1];
          local_a0 = *puVar17;
          puVar17[1] = 0;
          puVar17[2] = 0;
          *puVar17 = 0;
          if (((ulong)local_b8[0] & 1) != 0) {
            operator_delete(local_a8);
          }
          bVar8 = local_88[0];
          pvVar7 = local_90;
          uVar6 = local_a0;
          uVar14 = (ulong)(local_88[0] >> 1);
          if ((local_88[0] & 1) != 0) {
            uVar14 = local_80;
          }
          if ((local_a0 & 1) == 0) {
            uVar21 = (ulong)((byte)local_a0 >> 1);
            uVar26 = uVar21;
          }
          else {
            uVar21 = (ulong)((byte)local_a0 >> 1);
            uVar26 = uStack_98;
          }
          pvVar3 = (void *)((ulong)&local_a0 | 1);
          if ((local_a0 & 1) != 0) {
            pvVar3 = local_90;
            uVar21 = uStack_98;
          }
          if ((uVar21 == 0xffffffffffffffff) || (uVar14 < uVar26)) {
                    /* try { // try from 00f54dd0 to 00f54dd7 has its CatchHandler @ 00f54dd8 */
                    /* WARNING: Subroutine does not return */
            FUN_00f2271c(local_88);
          }
          sVar16 = uVar21;
          if (uVar26 <= uVar21) {
            sVar16 = uVar26;
          }
          if (sVar16 == 0) {
LAB_00f54c88:
            if (uVar26 < uVar21) {
              iVar11 = -1;
              goto LAB_00f54c94;
            }
            if (uVar26 != uVar21) {
              bVar9 = false;
              goto LAB_00f54c9c;
            }
            lVar18 = param_1[0x19];
            if (lVar18 == 0) {
              pvVar3 = pvVar20;
              if ((bVar8 & 1) != 0) {
                pvVar3 = local_78;
              }
              lVar18 = FUN_00f72830(uVar15,pvVar3,param_3);
              param_1[0x19] = lVar18;
            }
            bVar9 = true;
            lVar23 = lVar12;
          }
          else {
            pvVar2 = pvVar20;
            if ((local_88[0] & 1) != 0) {
              pvVar2 = local_78;
            }
            iVar11 = memcmp((void *)((long)pvVar2 + (uVar14 - uVar26)),pvVar3,sVar16);
            if (iVar11 == 0) goto LAB_00f54c88;
LAB_00f54c94:
            bVar9 = iVar11 == 0;
LAB_00f54c9c:
            pvVar3 = pvVar20;
            if ((bVar8 & 1) != 0) {
              pvVar3 = local_78;
            }
                    /* try { // try from 00f54cac to 00f54cc7 has its CatchHandler @ 00f54e1c */
            lVar18 = FUN_00f72830(uVar15,pvVar3,0xffffffff);
            lVar23 = 0;
          }
          puVar19 = operator_new(0x50);
          uVar4 = *(undefined4 *)(lVar13 + 0x14);
          lVar13 = (long)param_1 + 0x59;
          if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
            lVar13 = param_1[0xd];
          }
          *puVar19 = &PTR_LAB_013ec870;
          *(undefined4 *)(puVar19 + 1) = uVar4;
          puVar19[2] = lVar23;
          puVar19[3] = param_1;
          puVar19[4] = lVar13;
          *(bool *)((long)puVar19 + 0x2c) = bVar9;
                    /* try { // try from 00f54d04 to 00f54d07 has its CatchHandler @ 00f54ddc */
          FUN_00f7c318(puVar19 + 6);
          puVar19[7] = lVar18;
          puVar19[8] = 0;
          *(undefined4 *)(puVar19 + 5) = 1;
          *(undefined1 *)(puVar19 + 9) = 0;
                    /* try { // try from 00f54d1c to 00f54d9b has its CatchHandler @ 00f54e1c */
          local_b8[0] = puVar1;
          lVar13 = FUN_00f576c0(param_1 + 0x12,puVar1,&DAT_002e32f0,local_b8,auStack_70);
          *(undefined8 **)(lVar13 + 0x28) = puVar19;
          if ((uVar6 & 1) != 0) {
            operator_delete(pvVar7);
          }
          lVar12 = lVar12 + iVar10;
          if ((local_88[0] & 1) != 0) {
            operator_delete(local_78);
          }
        }
      }
      else {
        plVar22 = param_1 + 0x13;
        do {
          uVar14 = FUN_00f7873c(param_1 + 0x15,plVar25[4],*puVar1);
          lVar18 = 8;
          if ((uVar14 & 1) == 0) {
            lVar18 = 0;
            plVar22 = plVar25;
          }
          plVar25 = *(long **)((long)plVar25 + lVar18);
        } while (plVar25 != (long *)0x0);
        if ((plVar22 == param_1 + 0x13) ||
           (uVar14 = FUN_00f7873c(param_1 + 0x15,*puVar1,plVar22[4]), (uVar14 & 1) != 0))
        goto LAB_00f54b48;
      }
      uVar24 = uVar24 + 1;
      uVar14 = FUN_00f2ea9c(param_1[0x22]);
    } while (uVar24 < uVar14);
  }
  return;
}

