// rea decompile_all
// name: FUN_00c2de14
// address: 0xc2de14
// body: available
// range: 0xc2de14-0xc2e1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c2defc) */
/* WARNING: Removing unreachable block (ram,0x00c2df7c) */

void FUN_00c2de14(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  byte bVar6;
  undefined4 *puVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined1 auStack_98 [20];
  byte local_84 [4];
  undefined4 *local_80;
  int local_78;
  undefined1 local_74 [4];
  byte *local_70;
  undefined4 local_68;
  
  local_80 = (undefined4 *)local_74;
  local_78 = 0;
  local_74[0] = 0;
  if (0 < (int)param_1[1]) {
    iVar10 = 0;
    do {
      iVar5 = local_78;
      puVar7 = local_80;
      lVar9 = (long)iVar10;
      lVar11 = *param_1;
      bVar6 = *(byte *)(lVar11 + lVar9);
      local_84[0] = bVar6;
      if (bVar6 - 0x28 < 3) {
        iVar8 = local_78;
        if (3 < local_78) {
          iVar8 = 4;
        }
        if (iVar8 == 0) {
LAB_00c2df38:
          lVar4 = 0xff;
          if (3 < iVar5) {
            lVar4 = 1;
          }
          lVar3 = 0;
          if (iVar5 != 4) {
            lVar3 = lVar4;
          }
          if (lVar3 != 0) goto LAB_00c2df48;
LAB_00c2dfc4:
          if (bVar6 != 0x29) {
            while( true ) {
              iVar10 = iVar10 + 1;
              local_84[0] = *(byte *)(lVar11 + lVar9);
                    /* try { // try from 00c2e010 to 00c2e01b has its CatchHandler @ 00c2e1ec */
              FUN_0121d138(&local_80,local_84[0],1);
              if (local_84[0] == 0x29) break;
              lVar11 = *param_1;
              lVar9 = lVar9 + 1;
            }
          }
          iVar5 = (int)param_2[1];
          if (iVar5 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00c2de70 to 00c2de83 has its CatchHandler @ 00c2e1e8 */
            FUN_008b2610(param_2,(long)iVar5,0,&local_80,1);
          }
          else {
                    /* try { // try from 00c2dfe4 to 00c2dff3 has its CatchHandler @ 00c2e1e8 */
            FUN_0121c350(*param_2 + (long)iVar5 * 0x10,&local_80,0,0x7fffffff);
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
          iVar10 = iVar10 + -1;
        }
        else {
          puVar2 = &DAT_002bc31a;
          if (local_80 != (undefined4 *)0x0) {
            puVar2 = local_80;
          }
          iVar8 = memcmp(puVar2,&DAT_0029fe44,(long)iVar8);
          if (iVar8 == 0) goto LAB_00c2df38;
LAB_00c2df48:
          iVar8 = iVar5;
          if (2 < iVar5) {
            iVar8 = 3;
          }
          if (iVar8 == 0) {
LAB_00c2df80:
            lVar4 = 0xff;
            if (2 < iVar5) {
              lVar4 = 1;
            }
            lVar3 = 0;
            if (iVar5 != 3) {
              lVar3 = lVar4;
            }
            if (lVar3 == 0) goto LAB_00c2dfc4;
          }
          else {
            puVar2 = &DAT_002bc31a;
            if (puVar7 != (undefined4 *)0x0) {
              puVar2 = puVar7;
            }
            iVar8 = memcmp(puVar2,&DAT_002c8fdc,(long)iVar8);
            if (iVar8 == 0) goto LAB_00c2df80;
          }
          iVar8 = iVar5;
          if (6 < iVar5) {
            iVar8 = 7;
          }
          if (iVar8 == 0) {
LAB_00c2e04c:
            lVar4 = 0xff;
            if (6 < iVar5) {
              lVar4 = 1;
            }
            lVar3 = 0;
            if (iVar5 != 7) {
              lVar3 = lVar4;
            }
            if (lVar3 == 0) goto LAB_00c2dfc4;
          }
          else {
            puVar2 = &DAT_002bc31a;
            if (puVar7 != (undefined4 *)0x0) {
              puVar2 = puVar7;
            }
            iVar8 = memcmp(puVar2,"silence",(long)iVar8);
            if (iVar8 == 0) goto LAB_00c2e04c;
          }
          if (iVar5 != 0) {
            iVar5 = (int)param_2[1];
            if (iVar5 == *(int *)((long)param_2 + 0xc)) {
              FUN_008b2610(param_2,(long)iVar5,0,&local_80,1);
            }
            else {
              FUN_0121c350(*param_2 + (long)iVar5 * 0x10,&local_80,0,0x7fffffff);
              *(int *)(param_2 + 1) = (int)param_2[1] + 1;
            }
          }
          local_70 = local_84;
          local_68 = 1;
                    /* try { // try from 00c2e0e4 to 00c2e0ef has its CatchHandler @ 00c2e1e0 */
          FUN_0121c414(auStack_98,&local_70);
          iVar5 = (int)param_2[1];
          if (iVar5 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00c2e100 to 00c2e10f has its CatchHandler @ 00c2e1d0 */
            FUN_006a80f4(param_2,(long)iVar5,0,auStack_98);
          }
          else {
            puVar1 = (undefined8 *)(*param_2 + (long)iVar5 * 0x10);
            *(undefined4 *)(puVar1 + 1) = 0;
            *(undefined1 *)((long)puVar1 + 0xc) = 0;
            *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
            FUN_0121c688(puVar1,auStack_98);
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
          FUN_0121c4d4(auStack_98);
        }
LAB_00c2de8c:
        local_78 = 0;
        *(undefined1 *)local_80 = 0;
      }
      else if (bVar6 == 0x2c) {
        if (local_78 != 0) {
          iVar5 = (int)param_2[1];
          if (iVar5 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00c2df20 to 00c2df33 has its CatchHandler @ 00c2e1e4 */
            FUN_008b2610(param_2,(long)iVar5,0,&local_80,1);
          }
          else {
            FUN_0121c350(*param_2 + (long)iVar5 * 0x10,&local_80,0,0x7fffffff);
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
          goto LAB_00c2de8c;
        }
      }
      else {
                    /* try { // try from 00c2e038 to 00c2e0c7 has its CatchHandler @ 00c2e1e4 */
        FUN_0121d138(&local_80,bVar6,1);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)param_1[1]);
    if (local_78 != 0) {
      iVar10 = (int)param_2[1];
      if (iVar10 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00c2e168 to 00c2e197 has its CatchHandler @ 00c2e1cc */
        FUN_008b2610(param_2,(long)iVar10,0,&local_80,1);
      }
      else {
        FUN_0121c350(*param_2 + (long)iVar10 * 0x10,&local_80,0,0x7fffffff);
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      }
    }
  }
  FUN_0121c4d4(&local_80);
  return;
}

