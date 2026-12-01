// rea decompile_all
// name: FUN_00c0e1f4
// address: 0xc0e1f4
// body: available
// range: 0xc0e1f4-0xc0e52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c0e1f4(long param_1,long *param_2)

{
  long lVar1;
  undefined4 *__s1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined *local_150;
  undefined8 uStack_148;
  undefined *local_140;
  undefined8 uStack_138;
  undefined *local_130;
  undefined8 uStack_128;
  undefined *local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  char local_88;
  undefined *local_80;
  undefined8 uStack_78;
  
  if ((int)param_2[1] != 0) {
    lVar5 = *param_2;
    lVar1 = lVar5 + (long)(int)param_2[1] * 0x10;
    do {
      piVar3 = (int *)FUN_0073a84c(lVar5,&PTR_s_contactEntries_013ceef8);
      if (*piVar3 == 2) {
        if (piVar3[4] != 0) {
          lVar7 = *(long *)(piVar3 + 2);
          lVar6 = (long)piVar3[4] * 0x18;
          do {
            uStack_78 = 4;
            local_80 = &DAT_002bf363;
            piVar3 = (int *)FUN_009017d4(lVar7,&local_80);
            if (*piVar3 == 1) {
              __s1 = &DAT_002bc31a;
              if (*(undefined4 **)(piVar3 + 2) != (undefined4 *)0x0) {
                __s1 = *(undefined4 **)(piVar3 + 2);
              }
              if ((piVar3[4] != 3) || (iVar2 = memcmp(__s1,&DAT_0028752c,3), iVar2 != 0))
              goto LAB_00c0e3a8;
              uStack_118 = 3;
              local_120 = &DAT_0028a69f;
              piVar3 = (int *)FUN_009017d4(lVar7,&local_120);
              if (*piVar3 != 1) {
                if (*piVar3 - 1U < 3) {
                  FUN_01096c14(piVar3);
                }
                *piVar3 = 1;
                *(int **)(piVar3 + 2) = piVar3 + 5;
                piVar3[4] = 0;
                piVar3[5] = 0;
              }
              FUN_0121c350(auStack_110,piVar3 + 2,0,0x7fffffff);
                    /* try { // try from 00c0e4b4 to 00c0e4c3 has its CatchHandler @ 00c0e52c */
              FUN_00960418(auStack_100,auStack_110,*(undefined8 *)(param_1 + 0x10),0);
              FUN_0121c4d4(auStack_110);
              if (local_88 != '\0') {
                uStack_128 = 4;
                local_130 = &DAT_002b9afa;
                    /* try { // try from 00c0e4dc to 00c0e507 has its CatchHandler @ 00c0e538 */
                piVar3 = (int *)FUN_009017d4(lVar7,&local_130);
                if (*piVar3 != 1) {
                  if (*piVar3 - 1U < 3) {
                    FUN_01096c14(piVar3);
                  }
                  *piVar3 = 1;
                  *(int **)(piVar3 + 2) = piVar3 + 5;
                  piVar3[4] = 0;
                  piVar3[5] = 0;
                }
                    /* try { // try from 00c0e308 to 00c0e317 has its CatchHandler @ 00c0e538 */
                FUN_0121cbc8(piVar3 + 2,auStack_98,0,0x7fffffff);
              }
              FUN_0121c4d4(auStack_98);
              FUN_0121c4d4(auStack_a8);
              FUN_0121c4d4(auStack_b8);
              FUN_0121c4d4(auStack_c8);
              FUN_0121c4d4(auStack_d8);
              FUN_0121c4d4(auStack_e8);
              puVar4 = auStack_f8;
            }
            else {
LAB_00c0e3a8:
              uStack_138 = 3;
              local_140 = &DAT_0028a69f;
              piVar3 = (int *)FUN_009017d4(lVar7,&local_140);
              if (*piVar3 != 1) {
                if (*piVar3 - 1U < 3) {
                  FUN_01096c14(piVar3);
                }
                *piVar3 = 1;
                *(int **)(piVar3 + 2) = piVar3 + 5;
                piVar3[4] = 0;
                piVar3[5] = 0;
              }
              FUN_0121c350(auStack_100,piVar3 + 2,0,0x7fffffff);
              uStack_148 = 4;
              local_150 = &DAT_002b9afa;
                    /* try { // try from 00c0e404 to 00c0e44f has its CatchHandler @ 00c0e54c */
              piVar3 = (int *)FUN_009017d4(lVar7,&local_150);
              if (*piVar3 != 1) {
                if (*piVar3 - 1U < 3) {
                  FUN_01096c14(piVar3);
                }
                *piVar3 = 1;
                *(int **)(piVar3 + 2) = piVar3 + 5;
                piVar3[4] = 0;
                piVar3[5] = 0;
              }
              FUN_0121cbc8(piVar3 + 2,auStack_100,0,0x7fffffff);
              puVar4 = auStack_100;
            }
            FUN_0121c4d4(puVar4);
            lVar7 = lVar7 + 0x18;
            lVar6 = lVar6 + -0x18;
          } while (lVar6 != 0);
        }
      }
      else {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        piVar3[5] = 0;
        *piVar3 = 2;
      }
      lVar5 = lVar5 + 0x10;
    } while (lVar5 != lVar1);
  }
  return;
}

