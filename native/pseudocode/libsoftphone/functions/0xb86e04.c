// rea decompile_all
// name: FUN_00b86e04
// address: 0xb86e04
// body: available
// range: 0xb86e04-0xb8740b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b86e04(undefined8 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined7 uStack_48;
  byte bStack_41;
  
  piVar9 = param_2 + 2;
  if (*param_2 == 3) {
    local_70 = "key";
    uStack_68 = 3;
    local_a0 = piVar9;
    iVar8 = FUN_0070c664(piVar9,&local_70);
    if (iVar8 == param_2[4]) {
      uStack_68 = 3;
      local_70 = "raw";
      iVar8 = FUN_0070c664(piVar9,&local_70);
      if (iVar8 == param_2[4]) {
LAB_00b871c0:
        *(undefined1 *)(param_1 + 6) = 1;
        param_1[3] = 0;
        param_1[2] = 0;
        param_1[5] = 0;
        param_1[4] = 0;
        param_1[1] = 0;
        *param_1 = 0;
        return;
      }
      local_70 = "raw";
      uStack_68 = 3;
      iVar8 = FUN_0070c664(piVar9,&local_70);
      piVar9 = &DAT_0148bbe8;
      if (iVar8 != param_2[4]) {
        piVar9 = (int *)(*(long *)(param_2 + 2) + (long)iVar8 * 0x28 + 0x10);
      }
      if (*piVar9 != 1) goto LAB_00b871c0;
      local_98 = local_8c;
      local_90 = 0;
      local_8c[0] = 0;
      local_88 = (void *)0x0;
      local_80 = (void *)0x0;
      piVar1 = piVar9 + 2;
      if (*piVar9 != 1) {
        piVar1 = (int *)&DAT_0148bc10;
      }
                    /* try { // try from 00b86fd8 to 00b86ff3 has its CatchHandler @ 00b8743c */
      FUN_0121cbc8(&local_98,piVar1,0,0x7fffffff);
      uVar5 = FUN_00b87598(&local_a0,&local_88);
      if ((uVar5 & 1) == 0) {
        param_1[3] = 0;
        param_1[2] = 0;
        param_1[5] = 0;
        param_1[4] = 0;
        param_1[1] = 0;
        *param_1 = 0;
        *(undefined1 *)(param_1 + 6) = 1;
      }
      else {
        uStack_48 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        local_70 = (char *)0x0;
        uStack_58 = 0;
        uStack_51 = 0;
        local_60 = 0;
        bStack_41 = 1;
                    /* try { // try from 00b8700c to 00b87017 has its CatchHandler @ 00b8741c */
        FUN_00b8853c(&local_70,&local_98);
        *(undefined1 *)(param_1 + 6) = 1;
        param_1[3] = 0;
        param_1[2] = 0;
        param_1[5] = 0;
        param_1[4] = 0;
        param_1[1] = 0;
        *param_1 = 0;
                    /* try { // try from 00b87028 to 00b87033 has its CatchHandler @ 00b8740c */
        FUN_00b878a0(param_1,&local_70);
        FUN_00b874f8(&local_70);
      }
      if ((int)local_80 != 0) {
        iVar8 = (int)local_80;
        while( true ) {
          iVar8 = iVar8 + -1;
          lVar7 = (long)(int)local_80 + -1;
          local_80 = (void *)CONCAT44(local_80._4_4_,(int)lVar7);
          pbVar10 = (byte *)((long)local_88 + lVar7 * 0x18 + 0x17);
          bVar3 = *pbVar10;
          if (bVar3 < 4) {
            if (bVar3 == 0) {
              FUN_0121c4d4((long)local_88 + lVar7 * 0x18 + 7 & 0xfffffffffffffff8);
            }
            *pbVar10 = 4;
          }
          if (iVar8 == 0) break;
        }
      }
      if (local_80._4_4_ != 0) {
        memset(local_88,0,(long)local_80._4_4_ * 0x18);
      }
      if (local_88 != (void *)0x0) {
        operator_delete__(local_88);
      }
      local_88 = (void *)0xffffffffffffffff;
      local_80 = (void *)0x3fffffff7fffffff;
      goto LAB_00b873ec;
    }
    local_70 = "key";
    uStack_68 = 3;
    iVar8 = FUN_0070c664(piVar9,&local_70);
    piVar1 = &DAT_0148bbe8;
    if (iVar8 != param_2[4]) {
      piVar1 = (int *)(*(long *)(param_2 + 2) + (long)iVar8 * 0x28 + 0x10);
    }
    if (*piVar1 != 1) goto LAB_00b871c0;
    local_98 = local_8c;
    local_90 = 0;
    local_8c[0] = 0;
    local_88 = (void *)0x100000000000000;
    local_80 = (void *)0x0;
    local_78 = 0;
    piVar2 = piVar1 + 2;
    if (*piVar1 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
                    /* try { // try from 00b870c4 to 00b870d3 has its CatchHandler @ 00b8745c */
    FUN_0121cbc8(&local_98,piVar2,0,0x7fffffff);
    uStack_68 = 5;
    local_70 = "count";
                    /* try { // try from 00b870e8 to 00b870f3 has its CatchHandler @ 00b87434 */
    iVar8 = FUN_0070c664(piVar9,&local_70);
    if (iVar8 == param_2[4]) {
LAB_00b87158:
                    /* try { // try from 00b8715c to 00b87163 has its CatchHandler @ 00b8745c */
      uVar5 = FUN_00b87598(&local_a0,&local_80);
      if ((uVar5 & 1) == 0) goto LAB_00b8725c;
      uStack_58 = 0;
      uStack_51 = 0;
      local_60 = 0;
      uStack_48 = 0;
      bStack_41 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      local_70 = (char *)0x0;
                    /* try { // try from 00b87178 to 00b87183 has its CatchHandler @ 00b87424 */
      FUN_00b88450(&local_70,&local_98);
      *(undefined1 *)(param_1 + 6) = 1;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[1] = 0;
      *param_1 = 0;
                    /* try { // try from 00b87198 to 00b871a3 has its CatchHandler @ 00b87420 */
      FUN_00b878a0(param_1,&local_70);
      if (1 < bStack_41) goto LAB_00b87270;
      if (bStack_41 == 0) {
        FUN_00b24184(&uStack_58);
        if (local_60._7_1_ == '\0') {
          local_60 = CONCAT17(1,(undefined7)local_60);
        }
      }
      else {
        FUN_00b24184(&local_60);
      }
      FUN_0121c4d4(&local_70);
      iVar8 = (int)local_78;
    }
    else {
      local_70 = "count";
      uStack_68 = 5;
                    /* try { // try from 00b8710c to 00b87117 has its CatchHandler @ 00b8742c */
      iVar8 = FUN_0070c664(piVar9,&local_70);
      piVar9 = &DAT_0148bbe8;
      if (iVar8 != param_2[4]) {
        piVar9 = (int *)(*(long *)(param_2 + 2) + (long)iVar8 * 0x28 + 0x10);
      }
      if (*piVar9 == 5) {
        cVar4 = local_88._7_1_;
        local_88 = (void *)CONCAT44(local_88._4_4_,(int)*(undefined8 *)(piVar9 + 2));
        if (cVar4 != '\0') {
          local_88 = (void *)((ulong)local_88 & 0xffffffffffffff);
        }
        goto LAB_00b87158;
      }
LAB_00b8725c:
      *(undefined1 *)(param_1 + 6) = 1;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[1] = 0;
      *param_1 = 0;
LAB_00b87270:
      iVar8 = (int)local_78;
    }
    if (iVar8 != 0) {
      iVar6 = iVar8;
      while( true ) {
        iVar8 = iVar8 + -1;
        lVar7 = (long)iVar6 + -1;
        local_78 = CONCAT44(local_78._4_4_,(int)lVar7);
        pbVar10 = (byte *)((long)local_80 + lVar7 * 0x18 + 0x17);
        bVar3 = *pbVar10;
        if (bVar3 < 4) {
          if (bVar3 == 0) {
            FUN_0121c4d4((long)local_80 + lVar7 * 0x18 + 7 & 0xfffffffffffffff8);
          }
          *pbVar10 = 4;
        }
        if (iVar8 == 0) break;
        iVar6 = (int)local_78;
      }
    }
  }
  else {
    if (*param_2 != 1) goto LAB_00b871c0;
    FUN_0121c350(&local_98,piVar9,0,0x7fffffff);
    local_70 = (char *)((ulong)&local_70 | 0xc);
    local_88 = (void *)0x100000000000000;
    local_80 = (void *)0x0;
    local_78 = 0;
    uStack_58 = 0;
    uStack_51 = 0;
    local_60 = 0;
    uStack_48 = 0;
    bStack_41 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    FUN_0121c688(&local_70,&local_98);
    local_60 = 0x100000000000000;
    if (local_88._7_1_ == '\0') {
      local_60 = (ulong)local_88 & 0xffffffff;
    }
    uStack_58 = SUB87(local_80,0);
    uStack_51 = (undefined1)((ulong)local_80 >> 0x38);
    uStack_50 = (int)local_78;
    uStack_4c = local_78._4_4_;
    local_80 = (void *)0x0;
    local_78 = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 6) = 1;
                    /* try { // try from 00b86edc to 00b86ee7 has its CatchHandler @ 00b87464 */
    FUN_00b878a0(param_1,&local_70);
    if (bStack_41 < 2) {
      if (bStack_41 == 0) {
        FUN_00b24184(&uStack_58);
        if (local_60._7_1_ == '\0') {
          local_60 = CONCAT17(1,(undefined7)local_60);
        }
      }
      else {
        FUN_00b24184(&local_60);
      }
      FUN_0121c4d4(&local_70);
      bStack_41 = 2;
    }
    if ((int)local_78 != 0) {
      iVar8 = (int)local_78;
      while( true ) {
        iVar8 = iVar8 + -1;
        lVar7 = (long)(int)local_78 + -1;
        local_78 = CONCAT44(local_78._4_4_,(int)lVar7);
        pbVar10 = (byte *)((long)local_80 + lVar7 * 0x18 + 0x17);
        bVar3 = *pbVar10;
        if (bVar3 < 4) {
          if (bVar3 == 0) {
            FUN_0121c4d4((long)local_80 + lVar7 * 0x18 + 7 & 0xfffffffffffffff8);
          }
          *pbVar10 = 4;
        }
        if (iVar8 == 0) break;
      }
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ * 0x18);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  if (local_88._7_1_ == '\0') {
    local_88 = (void *)CONCAT17(1,(undefined7)local_88);
  }
LAB_00b873ec:
  FUN_0121c4d4(&local_98);
  return;
}

