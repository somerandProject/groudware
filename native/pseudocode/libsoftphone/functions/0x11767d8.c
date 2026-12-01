// rea decompile_all
// name: FUN_011767d8
// address: 0x11767d8
// body: available
// range: 0x11767d8-0x1176a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011769e8) */

undefined8 FUN_011767d8(long *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_98;
  undefined8 local_90;
  char *local_88;
  undefined4 local_80;
  long *local_78;
  undefined8 local_70;
  long *local_68;
  int local_60;
  undefined1 *local_58;
  
  local_78 = (long *)0x0;
  local_70 = 0;
  local_88 = "dm:device";
  local_80 = 9;
                    /* try { // try from 01176810 to 0117681b has its CatchHandler @ 01176a5c */
  uVar7 = FUN_01176ab4(&local_78,param_2,&local_88);
  if ((uVar7 & 1) != 0) {
    local_98 = 0;
    local_90 = 0;
    if ((int)local_70 == 0) {
      local_90 = 0;
      local_98 = 0;
    }
    else {
      local_60 = (int)local_70;
      local_68 = local_78;
      local_58 = &LAB_01176d54;
                    /* try { // try from 01176844 to 0117684f has its CatchHandler @ 01176a58 */
      FUN_0117c5e8(&local_68,&local_58);
      do {
                    /* try { // try from 01176868 to 0117686f has its CatchHandler @ 01176a80 */
        plVar8 = operator_new(0x10);
        plVar3 = local_78;
        iVar4 = (int)local_70;
        *plVar8 = 0;
        plVar8[1] = 0;
        iVar2 = (int)local_70 + -1;
        lVar11 = local_78[iVar2];
        puVar9 = *(undefined4 **)(*local_78 + 0x10);
        iVar6 = *(int *)(*local_78 + 0x18);
        puVar1 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          puVar1 = puVar9;
        }
        puVar9 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar11 + 0x10) != (undefined4 *)0x0) {
          puVar9 = *(undefined4 **)(lVar11 + 0x10);
        }
        local_68 = plVar8;
        if ((iVar6 == *(int *)(lVar11 + 0x18)) &&
           ((iVar6 == 0 || (iVar6 = memcmp(puVar1,puVar9,(long)iVar6), iVar6 == 0)))) {
          uVar5 = local_70._4_4_;
          *plVar8 = (long)plVar3;
          local_78 = (long *)0x0;
          local_70 = 0;
          *(int *)(plVar8 + 1) = iVar4;
          *(undefined4 *)((long)plVar8 + 0xc) = uVar5;
        }
        else {
          local_70 = CONCAT44(local_70._4_4_,iVar2);
                    /* try { // try from 011768cc to 011768e3 has its CatchHandler @ 01176a74 */
          FUN_0117c210(plVar8,0,0,lVar11,1);
          while( true ) {
            lVar13 = *plVar8;
            lVar10 = (long)(int)local_70;
            lVar11 = *(long *)(lVar13 + (long)(int)plVar8[1] * 8 + -8);
            lVar12 = local_78[lVar10 + -1];
            puVar9 = *(undefined4 **)(lVar11 + 0x10);
            iVar6 = *(int *)(lVar11 + 0x18);
            puVar1 = &DAT_002bc31a;
            if (puVar9 != (undefined4 *)0x0) {
              puVar1 = puVar9;
            }
            puVar9 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar12 + 0x10) != (undefined4 *)0x0) {
              puVar9 = *(undefined4 **)(lVar12 + 0x10);
            }
            if ((iVar6 != *(int *)(lVar12 + 0x18)) ||
               ((iVar6 != 0 && (iVar6 = memcmp(puVar1,puVar9,(long)iVar6), iVar6 != 0)))) break;
            local_70 = CONCAT44(local_70._4_4_,(int)(lVar10 + -1));
            iVar6 = (int)plVar8[1];
            if (iVar6 == *(int *)((long)plVar8 + 0xc)) {
                    /* try { // try from 0117696c to 0117697f has its CatchHandler @ 01176a88 */
              FUN_0117c210(plVar8,(long)iVar6,0,lVar12,1);
            }
            else {
              *(long *)(lVar13 + (long)iVar6 * 8) = lVar12;
              *(int *)(plVar8 + 1) = iVar6 + 1;
              plVar8 = local_68;
            }
          }
        }
        local_68 = (long *)0x0;
        if ((int)local_90 == local_90._4_4_) {
                    /* try { // try from 011769b0 to 011769c3 has its CatchHandler @ 01176a64 */
          FUN_0117c7e0(&local_98,(long)(int)local_90,0,plVar8,1);
        }
        else {
          *(long **)(local_98 + (long)(int)local_90 * 8) = plVar8;
          local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
        }
      } while ((int)local_70 != 0);
    }
    lVar11 = *param_1;
    lVar10 = param_1[1];
    *param_1 = local_98;
    param_1[1] = local_90;
    local_98 = lVar11;
    local_90 = lVar10;
    FUN_00cdf6a4(&local_98);
  }
  FUN_00cdf790(&local_78);
  return 1;
}

