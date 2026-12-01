// rea decompile_all
// name: FUN_0129501c
// address: 0x129501c
// body: available
// range: 0x129501c-0x129527f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0129501c(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  int *piVar1;
  int *piVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  piVar2 = (int *)FUN_012a1534();
  uVar3 = (ulong)*(uint *)(param_3 + 1);
  if (*(uint *)(param_3 + 1) != 0) {
    pcVar5 = (char *)*param_3;
    do {
      if (*pcVar5 != '/') {
        if (*piVar2 == 3) {
          uVar3 = FUN_012a1064(param_2);
          if ((uVar3 & 1) == 0) {
            piVar1 = piVar2 + 2;
            if (*piVar2 != 3) {
              piVar1 = (int *)&DAT_0148bc00;
            }
            FUN_01288bc0(&local_80,piVar1,param_2);
          }
          else {
            piVar2 = (int *)FUN_012a15a4(param_2);
            if (*piVar2 != 3) {
              if (*piVar2 - 1U < 3) {
                FUN_01096c14(piVar2);
              }
              piVar2[2] = 0;
              piVar2[3] = 0;
              piVar2[4] = 0;
              piVar2[5] = 0;
              *piVar2 = 3;
            }
            FUN_01288a6c(&local_80,piVar2 + 2,param_2);
          }
          uStack_98 = param_3[1];
          local_a0 = *param_3;
                    /* try { // try from 01295244 to 01295257 has its CatchHandler @ 01295284 */
          FUN_0128add4(param_1,&local_80,&local_a0);
        }
        else {
          if (*piVar2 != 2) {
            local_80 = &PTR_FUN_013a97c0;
            uStack_78 = 0;
            param_1[5] = &DAT_013a97e0;
            param_1[6] = &DAT_0149d008;
            param_1[7] = &PTR_FUN_013a97c0;
            param_1[8] = 0;
            FUN_0126cb58(&local_80);
                    /* try { // try from 012951c4 to 012951d7 has its CatchHandler @ 01295280 */
            FUN_012a0ee8(param_1,&PTR_PTR_013c2ef8,0);
            goto LAB_012950bc;
          }
          uVar3 = FUN_012a1064(param_2);
          if ((uVar3 & 1) == 0) {
            piVar1 = piVar2 + 2;
            if (*piVar2 != 2) {
              piVar1 = (int *)&DAT_0148bbd8;
            }
            FUN_0127f57c(&local_80,piVar1,param_2);
          }
          else {
            piVar2 = (int *)FUN_012a15a4(param_2);
            if (*piVar2 != 2) {
              if (*piVar2 - 1U < 3) {
                FUN_01096c14(piVar2);
              }
              piVar2[2] = 0;
              piVar2[3] = 0;
              piVar2[4] = 0;
              piVar2[5] = 0;
              *piVar2 = 2;
            }
            FUN_0127f428(&local_80,piVar2 + 2,param_2);
          }
          uStack_88 = param_3[1];
          local_90 = *param_3;
                    /* try { // try from 01295204 to 01295217 has its CatchHandler @ 01295288 */
          FUN_01281090(param_1,&local_80,&local_90);
        }
        local_50 = &DAT_013a97e0;
        FUN_0126cb58(auStack_40);
        return;
      }
      pcVar5 = pcVar5 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  uVar6 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  lVar4 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = uVar6;
  param_1[8] = lVar4;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  }
  param_1[7] = &PTR_FUN_013a97c0;
                    /* try { // try from 012950a8 to 012950bb has its CatchHandler @ 012952a0 */
  FUN_012a0f98(param_1,&PTR_PTR_013c2ef8,param_2);
LAB_012950bc:
  *param_1 = &PTR_LAB_013c2eb8;
  param_1[5] = &PTR_LAB_013c2ee0;
  return;
}

