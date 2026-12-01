// rea decompile_all
// name: FUN_00c2bb14
// address: 0xc2bb14
// body: available
// range: 0xc2bb14-0xc2bdf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c2bb14(undefined8 *param_1,uint param_2,int param_3,long *param_4,long param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  char *local_f0;
  int local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  char *local_a0;
  int local_98;
  long local_90;
  int local_88;
  undefined4 *local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  
  if (*(int *)(param_5 + 0x2c) == 0x10) {
    local_70 = *param_4;
    lVar8 = param_4[1];
    *param_4 = 0;
    *(undefined4 *)(param_4 + 1) = 0;
    local_68 = CONCAT44(local_68._4_4_,(int)lVar8);
    FUN_0121c414(param_1,&local_70);
    return;
  }
  iVar4 = *(int *)(param_5 + 0x2c) + 1;
  local_70 = (long)&local_68 + 4;
  local_80 = (undefined4 *)((long)&local_78 + 4);
  *(int *)(param_5 + 0x2c) = iVar4;
  uVar2 = *(uint *)(param_4 + 1);
  local_68 = 0;
  local_78 = 0;
  if (uVar2 != 0) {
    lVar8 = *param_4;
LAB_00c2bbd4:
    lVar7 = 0;
    uVar6 = 0;
    iVar4 = 1;
    do {
      if ((*(char *)(lVar8 + uVar6) == '%') || (*(char *)(lVar8 + uVar6) == '*')) {
        uVar5 = (uint)uVar6;
        if ((uVar2 != uVar5) && (uVar2 - 1 != uVar5)) {
          pcVar9 = (char *)(lVar8 + (lVar7 >> 0x20));
          lVar7 = 0;
          iVar3 = 0;
          goto LAB_00c2bd3c;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x100000000;
      iVar4 = iVar4 + 1;
    } while (uVar2 != uVar6);
    goto LAB_00c2bc24;
  }
LAB_00c2bda4:
  *(undefined4 *)(param_1 + 1) = 0;
  *(int *)(param_5 + 0x2c) = iVar4 + -1;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_70);
  return;
  while( true ) {
    if (cVar1 == ')') {
      if (iVar3 < 2) {
        iVar3 = 1;
      }
      iVar3 = iVar3 + -1;
    }
    else if (cVar1 == '(') {
      iVar3 = iVar3 + 1;
    }
    lVar7 = lVar7 + 1;
    if ((1 - uVar2) + uVar5 + (int)lVar7 == 0) break;
LAB_00c2bd3c:
    cVar1 = *(char *)(lVar8 + iVar4 + lVar7);
    if ((iVar3 == 0) && (cVar1 == *pcVar9)) {
      iVar4 = (int)lVar7 + 2;
      goto LAB_00c2bc2c;
    }
  }
LAB_00c2bc24:
  iVar4 = 0;
  pcVar9 = (char *)(lVar8 + (int)uVar2);
LAB_00c2bc2c:
  iVar3 = (int)pcVar9 - (int)lVar8;
                    /* try { // try from 00c2bc38 to 00c2bc43 has its CatchHandler @ 00c2be10 */
  local_90 = lVar8;
  local_88 = iVar3;
  FUN_0121d03c(&local_70,&local_90);
  if (iVar4 == 2) {
                    /* try { // try from 00c2bbb8 to 00c2bbc3 has its CatchHandler @ 00c2be14 */
    FUN_0121d138(&local_70,*pcVar9,1);
  }
  else {
    if (iVar4 == 0) goto LAB_00c2bda0;
    local_78 = local_78 & 0xffffffff00000000;
    *(undefined1 *)local_80 = 0;
                    /* try { // try from 00c2bc64 to 00c2bc77 has its CatchHandler @ 00c2be14 */
    local_a0 = pcVar9;
    local_98 = iVar4;
    uVar6 = FUN_00c2be30(param_2 & 1,&local_80,&local_a0,param_5);
    if ((uVar6 & 1) == 0) {
                    /* try { // try from 00c2bcf4 to 00c2bcff has its CatchHandler @ 00c2be14 */
      local_f0 = pcVar9;
      local_e8 = iVar4;
      FUN_0121d03c(&local_70,&local_f0);
    }
    else if ((param_3 == 0) || (*pcVar9 != '%')) {
      local_e0 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_e0 = local_80;
      }
      local_d8 = (undefined4)local_78;
                    /* try { // try from 00c2bd88 to 00c2bd93 has its CatchHandler @ 00c2bdf8 */
      FUN_0121d03c(&local_70,&local_e0);
    }
    else {
      local_d0 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_d0 = local_80;
      }
      local_c8 = (undefined4)local_78;
                    /* try { // try from 00c2bcac to 00c2bcbb has its CatchHandler @ 00c2be0c */
      FUN_00c2cbd8(&local_c0,param_3,&local_d0);
      local_b0 = &DAT_002bc31a;
      if (local_c0 != (undefined4 *)0x0) {
        local_b0 = local_c0;
      }
      local_a8 = local_b8;
                    /* try { // try from 00c2bcd4 to 00c2bcdf has its CatchHandler @ 00c2bdfc */
      FUN_0121d03c(&local_70,&local_b0);
      FUN_0121c4d4(&local_c0);
    }
  }
  iVar4 = iVar4 + iVar3;
  uVar2 = uVar2 - iVar4;
  lVar8 = lVar8 + iVar4;
  if (uVar2 == 0) goto LAB_00c2bda0;
  goto LAB_00c2bbd4;
LAB_00c2bda0:
  iVar4 = *(int *)(param_5 + 0x2c);
  goto LAB_00c2bda4;
}

