// rea decompile_all
// name: FUN_00cdaa64
// address: 0xcdaa64
// body: available
// range: 0xcdaa64-0xcdb0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cdaa64(long *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  long *plVar12;
  undefined4 uVar13;
  bool bVar14;
  int *local_130;
  int local_128;
  int *local_120;
  long *local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  long *local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined4 local_b4;
  undefined1 auStack_b0 [8];
  int local_a8;
  int *local_a0;
  int local_98;
  int *local_90;
  undefined8 uStack_88;
  int *local_80;
  int iStack_78;
  undefined4 uStack_74;
  
  local_98 = 0x22;
  local_a0 = (int *)0x27072c;
  local_90 = (int *)0x0;
  uStack_88 = 0;
  _iStack_78 = CONCAT44(uStack_74,2);
  local_80 = (int *)&DAT_00285454;
                    /* try { // try from 00cdaabc to 00cdaac7 has its CatchHandler @ 00cdb168 */
  FUN_0121c414(auStack_b0,&local_80);
                    /* try { // try from 00cdaac8 to 00cdaad7 has its CatchHandler @ 00cdb158 */
  FUN_00a77e4c(&local_90,&local_a0,auStack_b0);
  FUN_0121c4d4(auStack_b0);
                    /* try { // try from 00cdaae4 to 00cdaaeb has its CatchHandler @ 00cdb154 */
  FUN_0122a118(*param_3,&local_90);
  FUN_008bf8bc(&local_90);
  plVar8 = *(long **)*param_3;
  if ((*(int *)((long)plVar8 + -4) == 0xe) &&
     (*plVar8 == 0x68637461773a6977 && *(long *)((long)plVar8 + 6) == 0x6f666e6972656863)) {
    lVar3 = FUN_00cdc364(param_1,param_2);
    local_c0 = 7;
    local_c8 = "version";
    lVar4 = FUN_008ad5b4(*param_3 + 0x20,&local_c8);
    piVar9 = *(int **)(lVar4 + 8);
    local_90 = &DAT_002bc31a;
    if (piVar9 != (int *)0x0) {
      local_90 = piVar9;
    }
    iStack_78 = piVar9[-1];
    local_a0 = (int *)0x0;
    uStack_74 = uStack_88._4_4_;
    local_80 = local_90;
    uStack_88._0_4_ = iStack_78;
    uVar5 = FUN_01051de8(&local_a0,0,0xffffffff,&local_80,&local_90);
    if (((uVar5 & 1) != 0) && ((int)uStack_88 == 0)) {
      local_b4 = SUB84(local_a0,0);
      local_d0 = 5;
      local_d8 = "state";
      lVar4 = FUN_008ad5b4(*param_3 + 0x20,&local_d8);
      piVar10 = *(int **)(lVar4 + 8);
      piVar9 = &DAT_002bc31a;
      if (piVar10 != (int *)0x0) {
        piVar9 = piVar10;
      }
      if (piVar10[-1] == 7) {
        if (*piVar9 != 0x74726170 || *(int *)((long)piVar9 + 3) != 0x6c616974) {
          return;
        }
        uVar13 = 1;
      }
      else {
        if (piVar10[-1] != 4) {
          return;
        }
        if (*piVar9 != 0x6c6c7566) {
          return;
        }
        uVar13 = 0;
      }
      lVar4 = *param_3;
      local_90 = (int *)((long)&uStack_88 + 4);
      uStack_88 = (ulong)uStack_88._5_3_ << 0x28;
      iVar1 = *(int *)(lVar4 + 0x18);
      if (iVar1 != 0) {
        bVar14 = false;
        plVar8 = (long *)(lVar3 + 0x10);
        do {
                    /* try { // try from 00cdacc0 to 00cdacc7 has its CatchHandler @ 00cdb140 */
          FUN_0122b888(&local_e0,lVar4 + 0x10,iVar1 + -1);
          plVar12 = (long *)*local_e0;
          if ((*(int *)((long)plVar12 + -4) == 0xf) &&
             (*plVar12 == 0x68637461773a6977 && *(long *)((long)plVar12 + 7) == 0x7473696c2d726568))
          {
            local_f0 = "package";
            local_e8 = 7;
                    /* try { // try from 00cdad2c to 00cdad33 has its CatchHandler @ 00cdb118 */
            lVar4 = FUN_008ad5b4(local_e0 + 4,&local_f0);
            if ((*(int *)((long)*(long **)(lVar4 + 8) + -4) == 8) &&
               (**(long **)(lVar4 + 8) == 0x65636e6573657270)) {
              local_100 = "resource";
              local_f8 = 8;
                    /* try { // try from 00cdad98 to 00cdad9f has its CatchHandler @ 00cdb0fc */
              lVar4 = FUN_008ad5b4(local_e0 + 4,&local_100);
              if (*(int *)(*(long *)(lVar4 + 8) + -4) != 0) {
                local_110 = "resource";
                local_108 = 8;
                    /* try { // try from 00cdadc8 to 00cdadf3 has its CatchHandler @ 00cdb110 */
                lVar4 = FUN_008ad5b4(local_e0 + 4,&local_110);
                piVar9 = *(int **)(lVar4 + 8);
                local_80 = &DAT_002bc31a;
                if (piVar9 != (int *)0x0) {
                  local_80 = piVar9;
                }
                iStack_78 = piVar9[-1];
                FUN_0121cc9c(&local_90,&local_80);
                    /* try { // try from 00cdadf4 to 00cdadff has its CatchHandler @ 00cdb0f8 */
                iVar1 = FUN_00ce1b78(plVar8,&local_90);
                plVar12 = local_e0;
                if ((iVar1 == *(int *)(lVar3 + 0x18)) ||
                   (piVar9 = *(int **)(*plVar8 + (long)iVar1 * 0x10 + 8), piVar9 == (int *)0x0)) {
                    /* try { // try from 00cdae68 to 00cdae77 has its CatchHandler @ 00cdb0f4 */
                  FUN_00cdc68c(&local_80,&local_b4,&local_e0);
                  piVar9 = local_80;
                  local_80 = (int *)0x0;
                  local_120 = piVar9;
                    /* try { // try from 00cdae84 to 00cdae93 has its CatchHandler @ 00cdb0dc */
                  FUN_00cdc7b0(plVar8,&local_90,&local_120);
                  FUN_00cdc9a8(&local_120);
                  FUN_00cdc9a8(&local_80);
                }
                else {
                  local_e0 = (long *)0x0;
                  local_118 = plVar12;
                    /* try { // try from 00cdae34 to 00cdae43 has its CatchHandler @ 00cdb0cc */
                  FUN_00cdc42c(piVar9,local_b4,uVar13,&local_118);
                  if (plVar12 != (long *)0x0) {
                    FUN_0122c6f4(plVar12);
                    operator_delete(plVar12);
                  }
                  local_118 = (long *)0xffffffffffffffff;
                }
                iVar1 = piVar9[4];
                if (iVar1 != 0) {
                  lVar4 = (long)iVar1 * 0x18 + -8;
                  do {
                    local_80 = (int *)0x26c825;
                    iStack_78 = 6;
                    /* try { // try from 00cdaf18 to 00cdaf43 has its CatchHandler @ 00cdb130 */
                    lVar6 = FUN_008f6710(*(long *)(*(long *)(piVar9 + 2) + lVar4) + 0x20,&local_80);
                    piVar10 = *(int **)(lVar6 + 8);
                    local_80 = &DAT_002bc31a;
                    if (piVar10 != (int *)0x0) {
                      local_80 = piVar10;
                    }
                    iStack_78 = piVar10[-1];
                    FUN_0121c414(&local_a0,&local_80);
                    piVar10 = &DAT_002bc31a;
                    if (local_a0 != (int *)0x0) {
                      piVar10 = local_a0;
                    }
                    if ((local_98 == 7) &&
                       ((*piVar10 == 0x646e6570 && *(int *)((long)piVar10 + 3) == 0x676e6964 ||
                        (*piVar10 == 0x74696177 && *(int *)((long)piVar10 + 3) == 0x676e6974)))) {
                      piVar10 = *(int **)(*(long *)(*(long *)(piVar9 + 2) + lVar4) + 8);
                      local_130 = &DAT_002bc31a;
                      if (piVar10 != (int *)0x0) {
                        local_130 = piVar10;
                      }
                      local_128 = piVar10[-1];
                    /* try { // try from 00cdafd4 to 00cdafdf has its CatchHandler @ 00cdb114 */
                      puVar7 = (undefined8 *)FUN_00cdca58(lVar3,&local_130);
                      local_80 = (int *)0x284518;
                      iStack_78 = 0xc;
                    /* try { // try from 00cdb008 to 00cdb037 has its CatchHandler @ 00cdb11c */
                      lVar6 = FUN_008f6710(*(long *)(*(long *)(piVar9 + 2) + lVar4) + 0x20,&local_80
                                          );
                      piVar10 = *(int **)(lVar6 + 8);
                      local_80 = &DAT_002bc31a;
                      if (piVar10 != (int *)0x0) {
                        local_80 = piVar10;
                      }
                      iStack_78 = piVar10[-1];
                      FUN_0121c414(auStack_b0,&local_80);
                      iVar2 = *(int *)(puVar7 + 3);
                      piVar11 = (int *)puVar7[2];
                      piVar10 = &DAT_002bc31a;
                      if (piVar11 != (int *)0x0) {
                        piVar10 = piVar11;
                      }
                      piVar11 = &DAT_002bc31a;
                      if ((int *)*puVar7 != (int *)0x0) {
                        piVar11 = (int *)*puVar7;
                      }
                      if ((iVar2 == *(int *)(puVar7 + 1)) &&
                         (((iVar2 == 0 || (iVar2 = memcmp(piVar10,piVar11,(long)iVar2), iVar2 == 0))
                          && (local_a8 != 0)))) {
                    /* try { // try from 00cdb078 to 00cdb08b has its CatchHandler @ 00cdb100 */
                        FUN_0121cbc8(puVar7 + 2,auStack_b0,0,0x7fffffff);
                      }
                      FUN_0121c4d4(auStack_b0);
                      bVar14 = true;
                      *(undefined4 *)(puVar7 + 4) = 0;
                    }
                    FUN_0121c4d4(&local_a0);
                    iVar1 = iVar1 + -1;
                    lVar4 = lVar4 + -0x18;
                  } while (iVar1 != 0);
                }
              }
            }
          }
          plVar12 = local_e0;
          if (local_e0 != (long *)0x0) {
            FUN_0122c6f4(local_e0);
            operator_delete(plVar12);
          }
          lVar4 = *param_3;
          iVar1 = *(int *)(lVar4 + 0x18);
        } while (iVar1 != 0);
        if (bVar14) {
          for (lVar3 = *param_1; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x220)) {
            puVar7 = *(undefined8 **)(lVar3 + 0x118);
            if (puVar7 != (undefined8 *)0x0) {
                    /* try { // try from 00cdb0c0 to 00cdb0c7 has its CatchHandler @ 00cdb12c */
              (**(code **)*puVar7)(puVar7,param_2);
            }
          }
        }
      }
      FUN_0121c4d4(&local_90);
    }
  }
  return;
}

