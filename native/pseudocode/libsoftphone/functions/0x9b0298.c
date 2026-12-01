// rea decompile_all
// name: FUN_009b0298
// address: 0x9b0298
// body: available
// range: 0x9b0298-0x9b0593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b0298(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *__s2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  undefined *local_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [48];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined4 *local_d0;
  int local_c8;
  undefined1 local_c4 [4];
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [8];
  undefined4 *local_90;
  int local_88;
  undefined *local_80;
  undefined8 uStack_78;
  
  piVar4 = (int *)FUN_0073a84c(param_3,&PTR_s_contactEntries_013ceef8);
  if (*piVar4 == 2) {
    if (piVar4[4] != 0) {
      lVar5 = *(long *)(piVar4 + 2);
      lVar6 = (long)piVar4[4] * 0x18;
      do {
        uStack_78 = 4;
        local_80 = &DAT_002bf363;
        piVar4 = (int *)FUN_009017d4(lVar5,&local_80);
        if (*piVar4 == 1) {
          puVar2 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar4 + 2) != (undefined4 *)0x0) {
            puVar2 = *(undefined4 **)(piVar4 + 2);
          }
          if (piVar4[4] == 3) {
            iVar3 = memcmp(puVar2,&DAT_0028752c,3);
            bVar1 = iVar3 == 0;
            goto joined_r0x009b0364;
          }
        }
        else {
          if (*piVar4 - 1U < 3) {
            FUN_01096c14(piVar4);
          }
          *piVar4 = 1;
          *(int **)(piVar4 + 2) = piVar4 + 5;
          piVar4[4] = 0;
          piVar4[5] = 0;
          bVar1 = false;
joined_r0x009b0364:
          if (bVar1) {
            uStack_b8 = 3;
            local_c0 = &DAT_0028a69f;
            piVar4 = (int *)FUN_009017d4(lVar5,&local_c0);
            if (*piVar4 != 1) {
              if (*piVar4 - 1U < 3) {
                FUN_01096c14(piVar4);
              }
              *piVar4 = 1;
              *(int **)(piVar4 + 2) = piVar4 + 5;
              piVar4[4] = 0;
              piVar4[5] = 0;
            }
            FUN_0121c350(auStack_a8,piVar4 + 2,0,0x7fffffff);
                    /* try { // try from 009b0420 to 009b042b has its CatchHandler @ 009b059c */
            FUN_010832b0(auStack_98,auStack_a8);
            FUN_0121c4d4(auStack_a8);
                    /* try { // try from 009b0434 to 009b0447 has its CatchHandler @ 009b0594 */
            FUN_00b7773c(auStack_170,param_1,&local_90,param_2);
            local_c8 = 0;
            local_c4[0] = 0;
            local_d0 = (undefined4 *)local_c4;
            FUN_0121c688(&local_d0,auStack_158);
            FUN_0121c4d4(auStack_e0);
            FUN_0121c4d4(auStack_f0);
            FUN_0122c6f4(auStack_120);
            FUN_006772d4(auStack_130);
            FUN_0121c4d4(auStack_140);
            FUN_0121c4d4(auStack_158);
            FUN_0121c4d4(auStack_168);
            puVar2 = &DAT_002bc31a;
            if (local_90 != (undefined4 *)0x0) {
              puVar2 = local_90;
            }
            __s2 = &DAT_002bc31a;
            if (local_d0 != (undefined4 *)0x0) {
              __s2 = local_d0;
            }
            if ((local_88 != local_c8) ||
               ((local_88 != 0 && (iVar3 = memcmp(puVar2,__s2,(long)local_88), iVar3 != 0)))) {
              uStack_178 = 3;
              local_180 = &DAT_0028a69f;
                    /* try { // try from 009b04e0 to 009b052b has its CatchHandler @ 009b05a8 */
              piVar4 = (int *)FUN_009017d4(lVar5,&local_180);
              if (*piVar4 != 1) {
                if (*piVar4 - 1U < 3) {
                  FUN_01096c14(piVar4);
                }
                *piVar4 = 1;
                *(int **)(piVar4 + 2) = piVar4 + 5;
                piVar4[4] = 0;
                piVar4[5] = 0;
              }
              FUN_0121cbc8(piVar4 + 2,&local_d0,0,0x7fffffff);
            }
            FUN_0121c4d4(&local_d0);
            FUN_0121c4d4(&local_90);
          }
        }
        lVar5 = lVar5 + 0x18;
        lVar6 = lVar6 + -0x18;
      } while (lVar6 != 0);
    }
  }
  else {
    if (*piVar4 - 1U < 3) {
      FUN_01096c14(piVar4);
    }
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    *piVar4 = 2;
  }
  return;
}

