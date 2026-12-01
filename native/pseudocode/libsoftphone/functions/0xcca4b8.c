// rea decompile_all
// name: FUN_00cca4b8
// address: 0xcca4b8
// body: available
// range: 0xcca4b8-0xcca6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00cca4b8(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  int iVar9;
  long lVar10;
  long local_70;
  undefined8 local_68;
  long *local_60;
  int local_58;
  
  local_70 = 0;
  local_68 = 0;
  lVar5 = *param_2;
  iVar4 = (int)param_2[1];
  do {
    iVar9 = 0;
    if (iVar4 != 0) {
      iVar9 = 0;
      uVar7 = 2;
      do {
        uVar6 = (long)(int)uVar7 - 1;
        if (*(char *)(lVar5 + iVar9) ==
            "not honoring the delete - original sender %{} differs from %{}\n"
            [(long)(int)uVar7 + 0x3f]) {
          if (iVar9 == iVar4 + -1) {
            iVar9 = iVar4;
            break;
          }
          iVar9 = iVar9 + 1;
          uVar6 = 2;
        }
        uVar7 = uVar6 & 0xffffffff;
      } while ((int)uVar6 != 0);
    }
    uVar2 = iVar4 - iVar9;
    if (uVar2 == 0) {
      lVar5 = *param_1;
      lVar10 = param_1[1];
      *param_1 = local_70;
      param_1[1] = local_68;
      local_70 = lVar5;
      local_68 = lVar10;
LAB_00cca68c:
      FUN_006a769c(&local_70);
      return uVar2 == 0;
    }
    uVar7 = 0;
    plVar1 = (long *)(lVar5 + iVar9);
    do {
      if (*(char *)((long)plVar1 + uVar7) == '\n' || *(char *)((long)plVar1 + uVar7) == '\r')
      goto LAB_00cca574;
      uVar7 = uVar7 + 1;
    } while (uVar2 != uVar7);
    uVar7 = (ulong)uVar2;
LAB_00cca574:
                    /* try { // try from 00cca574 to 00cca57b has its CatchHandler @ 00cca6d0 */
    local_60 = operator_new(0x10);
    *local_60 = (long)&DAT_003217e4;
    local_60[1] = (long)&DAT_003217e4;
    if ((int)local_68 == local_68._4_4_) {
                    /* try { // try from 00cca594 to 00cca5a3 has its CatchHandler @ 00cca6bc */
      FUN_0072fd10(&local_70,(long)(int)local_68,0,&local_60);
      plVar3 = local_60;
      if (local_60 != (long *)0x0) {
        if (*(int *)(local_60[1] + -4) != 0) {
          pvVar8 = (void *)(local_60[1] + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar4 == 1) {
            operator_delete__(pvVar8);
          }
        }
        lVar5 = *plVar3;
        if (*(int *)(lVar5 + -4) != 0) {
          pvVar8 = (void *)(lVar5 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar4 == 1) {
            operator_delete__(pvVar8);
          }
        }
        operator_delete(plVar3);
      }
    }
    else {
      *(long **)(local_70 + (long)(int)local_68 * 8) = local_60;
      local_68 = CONCAT44(local_68._4_4_,(int)local_68 + 1);
    }
    iVar9 = (int)uVar7;
                    /* try { // try from 00cca644 to 00cca653 has its CatchHandler @ 00cca6cc */
    local_60 = plVar1;
    local_58 = iVar9;
    uVar7 = FUN_00b1b93c(*(undefined8 *)(local_70 + (long)(int)local_68 * 8 + -8),&local_60,0x3a,0);
    if ((uVar7 & 1) == 0) goto LAB_00cca68c;
    iVar4 = uVar2 - iVar9;
    lVar5 = (long)plVar1 + (long)iVar9;
  } while( true );
}

