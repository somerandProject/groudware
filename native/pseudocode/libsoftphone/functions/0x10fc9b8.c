// rea decompile_all
// name: FUN_010fc9b8
// address: 0x10fc9b8
// body: available
// range: 0x10fc9b8-0x10fcbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010fc9b8(long *param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  char *pcVar7;
  ulong uVar8;
  undefined *local_b8;
  undefined4 local_b0;
  char *local_a8;
  char *local_a0;
  undefined4 local_98;
  int local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined6 local_84;
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  char *local_70;
  int local_68;
  
  local_84 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90 = 1;
                    /* try { // try from 010fca00 to 010fca07 has its CatchHandler @ 010fcc00 */
  FUN_0104f834(&local_90,(int)param_1[1]);
  local_a0 = "PairCount";
  local_98 = 9;
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_a0);
  local_68 = local_90 + -1;
  local_70 = (char *)((ulong)&local_90 | 4);
  uVar4 = FUN_0121b4a8(&local_70);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if ((int)param_1[1] != 0) {
    uVar8 = 0;
    pcVar7 = (char *)((ulong)&local_90 | 4);
    do {
      lVar3 = *(long *)(*param_1 + uVar8 * 8);
      if (*(long *)(lVar3 + 0x48) == 0) {
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        pcVar7[4] = '\0';
        pcVar7[5] = '\0';
        pcVar7[6] = '\0';
        pcVar7[7] = '\0';
        pcVar7[8] = '\0';
        pcVar7[9] = '\0';
        pcVar7[10] = '\0';
        pcVar7[0xb] = '\0';
        pcVar7[0xc] = '\0';
        pcVar7[0xd] = '\0';
        pcVar7[0xe] = '\0';
        pcVar7[0xf] = '\0';
        pcVar7[0xe] = '\0';
        pcVar7[0xf] = '\0';
        pcVar7[0x10] = '\0';
        pcVar7[0x11] = '\0';
        pcVar7[0x12] = '\0';
        pcVar7[0x13] = '\0';
        pcVar7[0x14] = '\0';
        pcVar7[0x15] = '\0';
        local_90 = 1;
                    /* try { // try from 010fcb20 to 010fcb2b has its CatchHandler @ 010fcc1c */
        FUN_0104fb8c(&local_90,lVar3);
        local_70 = "ValidPair";
        local_68 = 9;
                    /* try { // try from 010fcb34 to 010fcb3b has its CatchHandler @ 010fcc18 */
        local_a8 = (char *)FUN_0121b4a8(&local_70);
                    /* try { // try from 010fcb40 to 010fcb4b has its CatchHandler @ 010fcc14 */
        lVar3 = FUN_0122afdc(param_2 + 0x10,&local_a8);
        local_b8 = &DAT_0028c612;
        local_b0 = 2;
                    /* try { // try from 010fcb58 to 010fcb7b has its CatchHandler @ 010fcc34 */
        lVar3 = FUN_008ad5b4(lVar3 + 0x20,&local_b8);
        local_68 = local_90 + -1;
        local_70 = pcVar7;
        uVar4 = FUN_0121b4a8(&local_70);
        lVar5 = *(long *)(lVar3 + 8);
        *(undefined8 *)(lVar3 + 8) = uVar4;
        if (*(int *)(lVar5 + -4) != 0) {
          pvVar6 = (void *)(lVar5 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar2 == 1) {
            operator_delete__(pvVar6);
          }
        }
        iVar2 = *(int *)(local_a8 + -4);
        pcVar1 = local_a8;
      }
      else {
        local_90 = 0x297ba5;
        uStack_8c = 0;
        uStack_88 = 9;
        local_70 = (char *)FUN_0121b4a8(&local_90);
                    /* try { // try from 010fcae8 to 010fcb03 has its CatchHandler @ 010fcc3c */
        uVar4 = FUN_0122afdc(param_2 + 0x10,&local_70);
        FUN_010fb5c0(lVar3,uVar4,0);
        iVar2 = *(int *)(local_70 + -4);
        pcVar1 = local_70;
      }
      if (iVar2 != 0) {
        iVar2 = FUN_013a0a00(0xffffffff,pcVar1 + -8);
        if (iVar2 == 1) {
          operator_delete__(pcVar1 + -8);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

