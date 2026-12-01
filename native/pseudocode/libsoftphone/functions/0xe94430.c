// rea decompile_all
// name: FUN_00e94430
// address: 0xe94430
// body: available
// range: 0xe94430-0xe94683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00e94430(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = 4;
  local_60 = &DAT_0028de98;
  iVar5 = FUN_0121d6f4(param_2,&local_60,0);
  if (iVar5 == 0x7fffffff) {
    return 0;
  }
  local_90 = (long)&local_88 + 4;
  pcVar8 = (char *)*param_2;
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  uVar6 = (long)iVar5 + 4;
  local_88 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  if (1 < uVar6) {
    lVar9 = 0;
    pcVar3 = pcVar8 + uVar6;
    do {
      if (((pcVar8 + lVar9)[1] == '\n') && (pcVar8[lVar9] == '\r')) {
        local_48 = (undefined4)lVar9;
                    /* try { // try from 00e94540 to 00e9454b has its CatchHandler @ 00e946a4 */
        local_50 = pcVar8;
        FUN_0121cc9c(&local_90,&local_50);
        if ((int)local_88 != 0) {
          local_a0 = (long)&local_98 + 4;
          local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
          pcVar8 = pcVar8 + lVar9;
          local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
          local_98 = 0;
          uStack_a8 = 0;
          uStack_b8 = 0;
          goto LAB_00e94588;
        }
        break;
      }
      lVar9 = lVar9 + 1;
    } while ((long)iVar5 + 3 != lVar9);
  }
  iVar5 = -1;
  goto LAB_00e944c4;
LAB_00e94588:
  pcVar1 = pcVar8 + 2;
  if ((pcVar1 == pcVar3) || (pcVar2 = pcVar8 + 3, pcVar2 == pcVar3)) goto LAB_00e94620;
  lVar9 = 0;
  pcVar8 = pcVar1;
  while ((pcVar4 = pcVar2 + lVar9, *pcVar4 != '\n' || (*pcVar8 != '\r'))) {
    lVar9 = lVar9 + 1;
    pcVar8 = pcVar4;
    if (pcVar2 + lVar9 == pcVar3) goto LAB_00e94620;
  }
  local_48 = (undefined4)lVar9;
                    /* try { // try from 00e945e4 to 00e9461b has its CatchHandler @ 00e94684 */
  local_50 = pcVar1;
  FUN_0121cc9c(&local_a0,&local_50);
  if ((int)local_98 == 0) {
    FUN_0121c688(param_1,&local_90);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    uVar10 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = local_80;
    *(undefined8 *)(param_1 + 0x18) = uStack_78;
    local_80 = uVar7;
    uStack_78 = uVar10;
    FUN_0121c688(param_1 + 0x20,&local_70);
    iVar5 = iVar5 + 4;
    goto LAB_00e94624;
  }
  uVar6 = FUN_00e946f8(&local_b0,&local_c0,&local_a0);
  if ((uVar6 & 1) == 0) goto LAB_00e94620;
  FUN_0098fe08(&local_80,&local_b0,&local_c0);
  goto LAB_00e94588;
LAB_00e94620:
  iVar5 = -1;
LAB_00e94624:
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_a0);
LAB_00e944c4:
  FUN_0121c4d4(&local_70);
  FUN_008bf8bc(&local_80);
  FUN_0121c4d4(&local_90);
  return iVar5;
}

