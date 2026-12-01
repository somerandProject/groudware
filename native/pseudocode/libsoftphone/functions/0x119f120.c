// rea decompile_all
// name: FUN_0119f120
// address: 0x119f120
// body: available
// range: 0x119f120-0x119f313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119f120(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long local_90;
  void *pvStack_88;
  undefined8 local_80;
  long local_70;
  undefined8 local_68;
  long local_60;
  int iStack_58;
  undefined4 uStack_54;
  
  if (1 < (int)param_2[1]) {
    iVar2 = FUN_0104a4d4(param_2,0,2);
    if (0xfffe < iVar2 - 1U) {
      return 0;
    }
    if (iVar2 <= (int)param_2[1] + -2) {
      local_70 = 0;
      local_68 = 0;
      local_60 = *param_2 + 2;
      iStack_58 = iVar2;
      lVar6 = local_68;
      do {
        if (iStack_58 == 0) {
          lVar4 = *param_1;
          local_68 = param_1[1];
          *param_1 = local_70;
          param_1[1] = lVar6;
          local_70 = lVar4;
          if (param_3 == (long *)0x0) {
            uVar7 = 1;
          }
          else {
            lVar6 = *param_2;
            uVar7 = 1;
            *(int *)(param_3 + 1) = (int)param_2[1] - (iVar2 + 2);
            *param_3 = lVar6 + (iVar2 + 2);
          }
          goto LAB_0119f308;
        }
        local_68._0_4_ = (int)lVar6;
        local_68._4_4_ = (int)((ulong)lVar6 >> 0x20);
        lVar4 = (long)(int)local_68;
        local_90 = 0xff;
        pvStack_88 = (void *)0x0;
        local_80 = 0;
        if ((int)local_68 == local_68._4_4_) {
                    /* try { // try from 0119f1f4 to 0119f203 has its CatchHandler @ 0119f314 */
          local_68 = lVar6;
          FUN_0119f338(&local_70,lVar4,0,&local_90);
          uVar1 = local_80._4_4_;
        }
        else {
          puVar5 = (undefined1 *)(local_70 + lVar4 * 0x18);
          *puVar5 = 0xff;
          *(undefined8 *)(puVar5 + 8) = 0;
          *(undefined8 *)(puVar5 + 0x10) = 0;
          *(undefined8 *)(puVar5 + 8) = 0;
          pvStack_88 = (void *)0x0;
          *(undefined4 *)(puVar5 + 0x10) = 0;
          uVar1 = *(uint *)(puVar5 + 0x14);
          *(undefined4 *)(puVar5 + 0x14) = 0;
          local_68 = CONCAT44(local_68._4_4_,(int)local_68 + 1);
        }
        local_80 = (ulong)uVar1 << 0x20;
        if (uVar1 != 0) {
          memset(pvStack_88,0,(long)(int)uVar1);
        }
        if (pvStack_88 != (void *)0x0) {
          operator_delete__(pvStack_88);
        }
        pvStack_88 = (void *)CONCAT44(uStack_54,iStack_58);
        local_90 = local_60;
                    /* try { // try from 0119f29c to 0119f2a7 has its CatchHandler @ 0119f324 */
        uVar3 = FUN_0119d2a4(local_70 + (long)(int)local_68 * 0x18 + -0x18,&local_90,&local_60);
        lVar6 = local_68;
      } while ((uVar3 & 1) != 0);
      uVar7 = 0;
LAB_0119f308:
      FUN_00d8f444(&local_70);
      return uVar7;
    }
  }
  return 0;
}

