// rea decompile_all
// name: FUN_0120602c
// address: 0x120602c
// body: available
// range: 0x120602c-0x120622b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0120602c(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auStack_70 [16];
  
  if ((int)param_2[1] < 3) {
LAB_01206058:
    uVar4 = 0;
  }
  else {
    if ((int)param_2[1] != 3) {
      lVar8 = 0;
      uVar9 = 3;
      do {
        lVar7 = *param_2;
        puVar6 = (undefined8 *)(lVar7 + lVar8 + 0x30);
        uVar3 = *(uint *)(lVar7 + lVar8 + 0x38);
        plVar1 = (long *)&DAT_002bc31a;
        if ((long *)*puVar6 != (long *)0x0) {
          plVar1 = (long *)*puVar6;
        }
        if ((int)uVar3 < 4) {
LAB_01206124:
          iVar2 = *(int *)(param_1 + 0x48);
          if (iVar2 == *(int *)(param_1 + 0x4c)) {
            FUN_008b2610(param_1 + 0x40,(long)iVar2,0,puVar6,1);
          }
          else {
            FUN_0121c350(*(long *)(param_1 + 0x40) + (long)iVar2 * 0x10,lVar7 + lVar8 + 0x30,0,
                         0x7fffffff);
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
          }
        }
        else {
          if ((int)*plVar1 == 0x3d52444b) {
            lVar7 = param_1;
LAB_012061d0:
            uVar4 = 4;
          }
          else {
            if (uVar3 < 10) {
              if (7 < uVar3) goto LAB_012061b4;
LAB_012061c0:
              if ((int)*plVar1 != 0x3d485357) goto LAB_01206124;
              lVar7 = param_1 + 0x10;
              goto LAB_012061d0;
            }
            if (*plVar1 != 0x4544524f5f434546 || (short)plVar1[1] != 0x3d52) {
LAB_012061b4:
              if (*plVar1 != 0x3d59454b5f434546) goto LAB_012061c0;
              FUN_0121c350(auStack_70,lVar7 + lVar8 + 0x30,8,0x7fffffff);
                    /* try { // try from 012061fc to 01206207 has its CatchHandler @ 0120622c */
              uVar5 = FUN_01205c58(param_1 + 0x30,auStack_70);
              FUN_0121c4d4(auStack_70);
              if ((uVar5 & 1) != 0) goto LAB_012060f0;
              goto LAB_01206058;
            }
            uVar4 = 10;
            lVar7 = param_1 + 0x20;
          }
          FUN_0121cbc8(lVar7,puVar6,uVar4,0x7fffffff);
        }
LAB_012060f0:
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 0x10;
      } while (uVar9 != *(uint *)(param_2 + 1));
    }
    uVar4 = 1;
  }
  return uVar4;
}

