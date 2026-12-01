// rea decompile_all
// name: FUN_00b64000
// address: 0xb64000
// body: available
// range: 0xb64000-0xb644e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b64218) */
/* WARNING: Removing unreachable block (ram,0x00b6422c) */

void FUN_00b64000(long param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined *local_d8;
  undefined4 local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  long local_a8;
  int *local_a0;
  int local_98;
  int *local_70;
  int local_68;
  
  switch(*param_2) {
  case 1:
    local_a0 = &DAT_002bc31a;
    if (*(int **)(param_2 + 2) != (int *)0x0) {
      local_a0 = *(int **)(param_2 + 2);
    }
    local_98 = param_2[4];
    uVar4 = FUN_0121b4a8(&local_a0);
    lVar7 = *(long *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar4;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar8 = (void *)(lVar7 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar2 == 1) {
        operator_delete__(pvVar8);
      }
    }
    break;
  case 2:
    if (param_2[4] != 0) {
      lVar7 = *(long *)(param_2 + 2);
      lVar6 = (long)(int)param_2[4] * 0x18;
      do {
        local_70 = (int *)0x2a86d5;
        local_68 = 5;
        local_a8 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b640e0 to 00b640eb has its CatchHandler @ 00b64540 */
        FUN_0122c578(&local_a0,&local_a8);
        if (*(int *)(local_a8 + -4) != 0) {
          pvVar8 = (void *)(local_a8 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar2 == 1) {
            operator_delete__(pvVar8);
          }
        }
                    /* try { // try from 00b64118 to 00b6412f has its CatchHandler @ 00b64544 */
        FUN_00b64000(&local_a0,lVar7);
        FUN_0122b440(param_1 + 0x10,&local_a0);
        FUN_0122c6f4(&local_a0);
        lVar7 = lVar7 + 0x18;
        lVar6 = lVar6 + -0x18;
      } while (lVar6 != 0);
    }
    break;
  case 3:
    if (param_2[4] != 0) {
      puVar9 = *(undefined8 **)(param_2 + 2);
      puVar10 = puVar9 + (long)(int)param_2[4] * 5;
      do {
        iVar2 = *(int *)(puVar9 + 1);
        piVar5 = (int *)*puVar9;
        if (iVar2 == 0) {
LAB_00b6426c:
          if (*(int *)(puVar9 + 2) == 2) {
            if (*(int *)(puVar9 + 4) != 0) {
              lVar7 = puVar9[3];
              lVar6 = (long)*(int *)(puVar9 + 4) * 0x18;
              while( true ) {
                lVar6 = lVar6 + -0x18;
                local_70 = &DAT_002bc31a;
                if (piVar5 != (int *)0x0) {
                  local_70 = piVar5;
                }
                local_68 = iVar2;
                local_a8 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b642b0 to 00b642bb has its CatchHandler @ 00b64548 */
                FUN_0122c578(&local_a0,&local_a8);
                if (*(int *)(local_a8 + -4) != 0) {
                  pvVar8 = (void *)(local_a8 + -8);
                  iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
                  if (iVar2 == 1) {
                    operator_delete__(pvVar8);
                  }
                }
                    /* try { // try from 00b642e8 to 00b642ff has its CatchHandler @ 00b64580 */
                FUN_00b64000(&local_a0,lVar7);
                FUN_0122b440(param_1 + 0x10,&local_a0);
                FUN_0122c6f4(&local_a0);
                if (lVar6 == 0) break;
                piVar5 = (int *)*puVar9;
                lVar7 = lVar7 + 0x18;
                iVar2 = *(int *)(puVar9 + 1);
              }
            }
          }
          else {
            local_70 = &DAT_002bc31a;
            if (piVar5 != (int *)0x0) {
              local_70 = piVar5;
            }
            local_68 = iVar2;
            local_a8 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b6433c to 00b64347 has its CatchHandler @ 00b64538 */
            FUN_0122c578(&local_a0,&local_a8);
            if (*(int *)(local_a8 + -4) != 0) {
              pvVar8 = (void *)(local_a8 + -8);
              iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
              if (iVar2 == 1) {
                operator_delete__(pvVar8);
              }
            }
                    /* try { // try from 00b64374 to 00b6438b has its CatchHandler @ 00b6453c */
            FUN_00b64000(&local_a0,puVar9 + 2);
            FUN_0122b440(param_1 + 0x10,&local_a0);
            FUN_0122c6f4(&local_a0);
          }
        }
        else {
          piVar1 = &DAT_002bc31a;
          if (piVar5 != (int *)0x0) {
            piVar1 = piVar5;
          }
          if ((char)*piVar1 != '@') {
            if (iVar2 == 5) {
              piVar1 = &DAT_002bc31a;
              if (piVar5 != (int *)0x0) {
                piVar1 = piVar5;
              }
              if (*piVar1 == 0x78657423 && (char)piVar1[1] == 't') {
                FUN_010968bc(&local_a0,puVar9 + 2);
                    /* try { // try from 00b643a4 to 00b643ab has its CatchHandler @ 00b644ec */
                uVar4 = FUN_0121b69c(&local_a0);
                lVar7 = *(long *)(param_1 + 8);
                *(undefined8 *)(param_1 + 8) = uVar4;
                if (*(int *)(lVar7 + -4) != 0) {
                  pvVar8 = (void *)(lVar7 + -8);
                  iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
                  if (iVar2 == 1) {
                    operator_delete__(pvVar8);
                  }
                }
                ppiVar3 = &local_a0;
                goto LAB_00b6417c;
              }
            }
            goto LAB_00b6426c;
          }
          FUN_010968bc(&local_70,puVar9 + 2);
                    /* try { // try from 00b641b8 to 00b641bf has its CatchHandler @ 00b64528 */
          uVar4 = FUN_0121b69c(&local_70);
          local_a0 = (int *)((long)piVar1 + 1);
          local_98 = iVar2 + -1;
                    /* try { // try from 00b641d4 to 00b641df has its CatchHandler @ 00b644f8 */
          lVar7 = FUN_008ad5b4(param_1 + 0x20,&local_a0);
          lVar6 = *(long *)(lVar7 + 8);
          *(undefined8 *)(lVar7 + 8) = uVar4;
          if (*(int *)(lVar6 + -4) != 0) {
            pvVar8 = (void *)(lVar6 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
            if (iVar2 == 1) {
              operator_delete__(pvVar8);
            }
          }
          ppiVar3 = &local_70;
LAB_00b6417c:
          FUN_0121c4d4(ppiVar3);
        }
        puVar9 = puVar9 + 5;
      } while (puVar9 != puVar10);
    }
    break;
  case 4:
    local_c8 = &DAT_002930b0;
    if (*(char *)(param_2 + 2) != '\0') {
      local_c8 = &DAT_002aa829;
    }
    local_c0 = 1;
    FUN_00b64ea8(param_1 + 8,&local_c8);
    break;
  case 5:
    local_70 = *(int **)(param_2 + 2);
    local_b0 = 3;
    local_b8 = &DAT_0029b1fb;
    FUN_0094a0e4(&local_a0,&local_b8,&local_70);
                    /* try { // try from 00b64448 to 00b6444f has its CatchHandler @ 00b644e8 */
    uVar4 = FUN_0121b69c(&local_a0);
    lVar7 = *(long *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar4;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar8 = (void *)(lVar7 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar2 == 1) {
        operator_delete__(pvVar8);
      }
    }
    goto LAB_00b644bc;
  case 6:
    local_70 = *(int **)(param_2 + 2);
    local_d0 = 3;
    local_d8 = &DAT_0029b1fb;
    FUN_0090e31c(&local_a0,&local_d8,&local_70);
                    /* try { // try from 00b644b4 to 00b644bb has its CatchHandler @ 00b644e4 */
    FUN_00b64e50(param_1 + 8,&local_a0);
LAB_00b644bc:
    FUN_0121c4d4(&local_a0);
  }
  return;
}

