// rea decompile_all
// name: FUN_00ad2f9c
// address: 0xad2f9c
// body: available
// range: 0xad2f9c-0xad3223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad2f9c(undefined8 *param_1,undefined8 param_2,int *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  char *local_a8;
  undefined4 local_a0;
  undefined4 local_98 [2];
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined8 local_68;
  
  local_a8 = "smartContacts";
  *param_1 = 0;
  param_1[1] = 0;
  local_a0 = 0xd;
                    /* try { // try from 00ad2fdc to 00ad300f has its CatchHandler @ 00ad3228 */
  piVar5 = (int *)FUN_0073a84c(param_1,&local_a8);
  if (*piVar5 != 3) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    *piVar5 = 3;
  }
  local_a8 = "smartContacts";
  plVar9 = (long *)(param_3 + 2);
  if (*param_3 != 3) {
    plVar9 = &DAT_0148bc00;
  }
  local_a0 = 0xd;
                    /* try { // try from 00ad303c to 00ad304b has its CatchHandler @ 00ad3224 */
  iVar4 = FUN_0070c664(plVar9,&local_a8);
  piVar6 = &DAT_0148bbe8;
  if (iVar4 != (int)plVar9[1]) {
    piVar6 = (int *)(*plVar9 + (long)iVar4 * 0x28 + 0x10);
  }
  plVar9 = (long *)(piVar6 + 2);
  if (*piVar6 != 3) {
    plVar9 = &DAT_0148bc00;
  }
  if ((int)plVar9[1] != 0) {
    lVar8 = (long)(int)plVar9[1] * 0x28;
    plVar9 = (long *)(*plVar9 + 0x18);
    do {
      if ((int)plVar9[-2] != 0) {
        local_a8 = "uri";
        local_a0 = 3;
        plVar1 = plVar9;
        if ((int)plVar9[-1] != 3) {
          plVar1 = &DAT_0148bc00;
        }
                    /* try { // try from 00ad30e8 to 00ad30f3 has its CatchHandler @ 00ad3260 */
        iVar4 = FUN_0070c664(plVar1,&local_a8);
        lVar7 = *plVar1 + (long)iVar4 * 0x28;
        if (((iVar4 != (int)plVar1[1]) && (*(int *)(lVar7 + 0x10) == 1)) &&
           (*(int *)(lVar7 + 0x20) != 0)) {
          local_70 = &DAT_0028a69f;
          local_68 = CONCAT44(local_68._4_4_,3);
                    /* try { // try from 00ad3134 to 00ad313f has its CatchHandler @ 00ad3244 */
          FUN_0121c414(&local_a8,&local_70);
          uStack_88 = 0;
          local_98[0] = 1;
          local_90 = (undefined1 *)((long)&uStack_88 + 4);
                    /* try { // try from 00ad314c to 00ad315f has its CatchHandler @ 00ad3234 */
          FUN_0121cbc8(&local_90,lVar7 + 0x18,0,0x7fffffff);
          local_80 = 0;
          local_78 = 0;
                    /* try { // try from 00ad3164 to 00ad3173 has its CatchHandler @ 00ad3230 */
          FUN_00949094(&local_80,&local_a8,local_98);
                    /* try { // try from 00ad3178 to 00ad31a3 has its CatchHandler @ 00ad3248 */
          piVar6 = (int *)FUN_009018c4(piVar5 + 2,plVar9 + -3);
          if (*piVar6 != 3) {
            if (*piVar6 - 1U < 3) {
              FUN_01096c14(piVar6);
            }
            *piVar6 = 3;
            piVar6[2] = 0;
            piVar6[3] = 0;
            piVar6[4] = 0;
            piVar6[5] = 0;
          }
          uVar3 = local_78;
          uVar2 = local_80;
          if ((int *)&local_80 != piVar6 + 2) {
            local_80 = 0;
            local_78 = 0;
            local_70 = *(undefined **)(piVar6 + 2);
            local_68 = *(undefined8 *)(piVar6 + 4);
            *(undefined8 *)(piVar6 + 2) = uVar2;
            *(undefined8 *)(piVar6 + 4) = uVar3;
            FUN_006772d4(&local_70);
          }
          FUN_006772d4(&local_80);
                    /* try { // try from 00ad31f0 to 00ad31f7 has its CatchHandler @ 00ad322c */
          FUN_01096c14(local_98);
          FUN_0121c4d4(&local_a8);
        }
      }
      lVar8 = lVar8 + -0x28;
      plVar9 = plVar9 + 5;
    } while (lVar8 != 0);
  }
  return;
}

