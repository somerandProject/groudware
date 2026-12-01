// rea decompile_all
// name: FUN_009c975c
// address: 0x9c975c
// body: available
// range: 0x9c975c-0x9ca08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009c9da8) */
/* WARNING: Removing unreachable block (ram,0x009c9dbc) */
/* WARNING: Removing unreachable block (ram,0x009c9e44) */
/* WARNING: Removing unreachable block (ram,0x009c9e58) */
/* WARNING: Removing unreachable block (ram,0x009c9ee0) */
/* WARNING: Removing unreachable block (ram,0x009c9ef4) */
/* WARNING: Removing unreachable block (ram,0x009c9f7c) */
/* WARNING: Removing unreachable block (ram,0x009c9f90) */

long FUN_009c975c(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  undefined8 *puVar16;
  long lVar17;
  void *pvVar18;
  long lVar19;
  char *local_a0;
  undefined4 local_98;
  long local_80;
  long local_78;
  undefined8 *local_70;
  int local_68;
  
  uVar1 = *param_1;
  local_98 = 0x12;
  local_a0 = "gmtOffsetInMinutes";
  uVar3 = FUN_008ad5b4(param_2 + 0x20,&local_a0);
  FUN_0121e980(uVar3,uVar1);
  if (0 < (int)param_1[4]) {
    lVar13 = 0;
    puVar10 = (undefined8 *)((ulong)&local_a0 | 4);
    do {
      local_98 = 8;
      local_a0 = "dndEntry";
      local_70 = (undefined8 *)FUN_0121b4a8(&local_a0);
                    /* try { // try from 009c9820 to 009c982b has its CatchHandler @ 009ca140 */
      lVar4 = FUN_0122afdc(param_2 + 0x10,&local_70);
      if (*(int *)((long)local_70 + -4) != 0) {
        puVar16 = local_70 + -1;
        iVar2 = FUN_013a0a00(0xffffffff,puVar16);
        if (iVar2 == 1) {
          operator_delete__(puVar16);
        }
      }
      lVar17 = *(long *)(param_1 + 2);
      local_a0 = "enabled";
      local_98 = 7;
      local_70 = (undefined8 *)FUN_0121b4a8(&local_a0);
      local_98 = 1;
      local_a0 = "0";
      if (*(char *)(lVar17 + lVar13 * 0x58) != '\0') {
        local_a0 = "1";
      }
                    /* try { // try from 009c98ac to 009c98b3 has its CatchHandler @ 009ca12c */
      local_78 = FUN_0121b4a8(&local_a0);
      lVar4 = lVar4 + 0x10;
                    /* try { // try from 009c98bc to 009c98cf has its CatchHandler @ 009ca0f8 */
      FUN_0122b29c(lVar4,&local_70,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar18 = (void *)(local_78 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar2 == 1) {
          operator_delete__(pvVar18);
        }
      }
      if (*(int *)((long)local_70 + -4) != 0) {
        puVar16 = local_70 + -1;
        iVar2 = FUN_013a0a00(0xffffffff,puVar16);
        if (iVar2 == 1) {
          operator_delete__(puVar16);
        }
      }
      local_a0 = "unknownContact";
      local_98 = 0xe;
      local_70 = (undefined8 *)FUN_0121b4a8(&local_a0);
      local_98 = 1;
      local_a0 = "0";
      if (*(char *)(lVar17 + lVar13 * 0x58 + 0x50) != '\0') {
        local_a0 = "1";
      }
                    /* try { // try from 009c997c to 009c9983 has its CatchHandler @ 009ca0f4 */
      local_78 = FUN_0121b4a8(&local_a0);
                    /* try { // try from 009c9988 to 009c9997 has its CatchHandler @ 009ca0f0 */
      FUN_0122b29c(lVar4,&local_70,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar18 = (void *)(local_78 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar2 == 1) {
          operator_delete__(pvVar18);
        }
      }
      if (*(int *)((long)local_70 + -4) != 0) {
        puVar16 = local_70 + -1;
        iVar2 = FUN_013a0a00(0xffffffff,puVar16);
        if (iVar2 == 1) {
          operator_delete__(puVar16);
        }
      }
      local_a0 = "from";
      local_98 = 4;
      local_70 = (undefined8 *)FUN_0121b4a8(&local_a0);
      lVar7 = lVar17 + lVar13 * 0x58;
      pcVar9 = *(char **)(lVar7 + 8);
      local_98 = *(undefined4 *)(lVar7 + 0x10);
      local_a0 = "";
      if (pcVar9 != (char *)0x0) {
        local_a0 = pcVar9;
      }
                    /* try { // try from 009c9a34 to 009c9a3b has its CatchHandler @ 009ca0ec */
      local_78 = FUN_0121b4a8(&local_a0);
                    /* try { // try from 009c9a40 to 009c9a4f has its CatchHandler @ 009ca0e8 */
      FUN_0122b29c(lVar4,&local_70,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar18 = (void *)(local_78 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar2 == 1) {
          operator_delete__(pvVar18);
        }
      }
      if (*(int *)((long)local_70 + -4) != 0) {
        puVar16 = local_70 + -1;
        iVar2 = FUN_013a0a00(0xffffffff,puVar16);
        if (iVar2 == 1) {
          operator_delete__(puVar16);
        }
      }
      local_a0 = "to";
      local_98 = 2;
      local_70 = (undefined8 *)FUN_0121b4a8(&local_a0);
      lVar7 = lVar17 + lVar13 * 0x58;
      pcVar9 = *(char **)(lVar7 + 0x18);
      local_98 = *(undefined4 *)(lVar7 + 0x20);
      local_a0 = "";
      if (pcVar9 != (char *)0x0) {
        local_a0 = pcVar9;
      }
                    /* try { // try from 009c9aec to 009c9af3 has its CatchHandler @ 009ca0e4 */
      local_78 = FUN_0121b4a8(&local_a0);
                    /* try { // try from 009c9af8 to 009c9b07 has its CatchHandler @ 009ca0e0 */
      FUN_0122b29c(lVar4,&local_70,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar18 = (void *)(local_78 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar2 == 1) {
          operator_delete__(pvVar18);
        }
      }
      if (*(int *)((long)local_70 + -4) != 0) {
        puVar16 = local_70 + -1;
        iVar2 = FUN_013a0a00(0xffffffff,puVar16);
        if (iVar2 == 1) {
          operator_delete__(puVar16);
        }
      }
      local_98 = 8;
      local_a0 = "weekdays";
      local_78 = FUN_0121b4a8(&local_a0);
      uVar1 = *(undefined4 *)(lVar17 + lVar13 * 0x58 + 0x28);
      *puVar10 = 0;
      puVar10[1] = 0;
      *(undefined8 *)((long)puVar10 + 0xe) = 0;
      local_a0 = (char *)CONCAT44(local_a0._4_4_,1);
                    /* try { // try from 009c9b9c to 009c9ba3 has its CatchHandler @ 009ca0d4 */
      FUN_0104f968(&local_a0,uVar1);
      local_68 = (int)local_a0 + -1;
                    /* try { // try from 009c9bb4 to 009c9bbb has its CatchHandler @ 009ca0d0 */
      local_70 = puVar10;
      local_80 = FUN_0121b4a8(&local_70);
                    /* try { // try from 009c9bc0 to 009c9bcf has its CatchHandler @ 009ca098 */
      FUN_0122b29c(lVar4,&local_78,&local_80);
      if (*(int *)(local_80 + -4) != 0) {
        pvVar18 = (void *)(local_80 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar2 == 1) {
          operator_delete__(pvVar18);
        }
      }
      if (*(int *)(local_78 + -4) != 0) {
        pvVar18 = (void *)(local_78 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar2 == 1) {
          operator_delete__(pvVar18);
        }
      }
      local_98 = 8;
      local_a0 = "contacts";
      local_70 = (undefined8 *)FUN_0121b4a8(&local_a0);
                    /* try { // try from 009c9c44 to 009c9c4f has its CatchHandler @ 009ca144 */
      lVar7 = FUN_0122afdc(lVar4,&local_70);
      if (*(int *)((long)local_70 + -4) != 0) {
        puVar16 = local_70 + -1;
        iVar2 = FUN_013a0a00(0xffffffff,puVar16);
        if (iVar2 == 1) {
          operator_delete__(puVar16);
        }
      }
      lVar14 = lVar17 + lVar13 * 0x58;
      piVar15 = (int *)(lVar14 + 0x38);
      if (0 < *piVar15) {
        lVar12 = 0;
        lVar11 = 0;
        do {
          lVar19 = *(long *)(lVar14 + 0x30);
          local_a0 = "contactInfo";
          local_98 = 0xb;
          local_70 = (undefined8 *)FUN_0121b4a8(&local_a0);
                    /* try { // try from 009c9ce8 to 009c9cf3 has its CatchHandler @ 009ca168 */
          lVar5 = FUN_0122afdc(lVar7 + 0x10,&local_70);
          if (*(int *)((long)local_70 + -4) != 0) {
            puVar16 = local_70 + -1;
            iVar2 = FUN_013a0a00(0xffffffff,puVar16);
            if (iVar2 == 1) {
              operator_delete__(puVar16);
            }
          }
          lVar5 = lVar5 + 0x20;
          pcVar9 = *(char **)(lVar19 + lVar12);
          local_98 = *(undefined4 *)((undefined8 *)(lVar19 + lVar12) + 1);
          local_a0 = "";
          if (pcVar9 != (char *)0x0) {
            local_a0 = pcVar9;
          }
          uVar3 = FUN_0121b4a8(&local_a0);
          local_a0 = "name";
          local_98 = 4;
                    /* try { // try from 009c9d64 to 009c9d6f has its CatchHandler @ 009ca154 */
          lVar6 = FUN_008ad5b4(lVar5,&local_a0);
          lVar8 = *(long *)(lVar6 + 8);
          *(undefined8 *)(lVar6 + 8) = uVar3;
          if (*(int *)(lVar8 + -4) != 0) {
            pvVar18 = (void *)(lVar8 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
            if (iVar2 == 1) {
              operator_delete__(pvVar18);
            }
          }
          pcVar9 = *(char **)(lVar19 + lVar12 + 0x18);
          local_98 = *(undefined4 *)(lVar19 + lVar12 + 0x20);
          local_a0 = "";
          if (pcVar9 != (char *)0x0) {
            local_a0 = pcVar9;
          }
          uVar3 = FUN_0121b4a8(&local_a0);
          local_a0 = "phone";
          local_98 = 5;
                    /* try { // try from 009c9e00 to 009c9e0b has its CatchHandler @ 009ca150 */
          lVar6 = FUN_008ad5b4(lVar5,&local_a0);
          lVar8 = *(long *)(lVar6 + 8);
          *(undefined8 *)(lVar6 + 8) = uVar3;
          if (*(int *)(lVar8 + -4) != 0) {
            pvVar18 = (void *)(lVar8 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
            if (iVar2 == 1) {
              operator_delete__(pvVar18);
            }
          }
          pcVar9 = *(char **)(lVar19 + lVar12 + 0x28);
          local_98 = *(undefined4 *)(lVar19 + lVar12 + 0x30);
          local_a0 = "";
          if (pcVar9 != (char *)0x0) {
            local_a0 = pcVar9;
          }
          uVar3 = FUN_0121b4a8(&local_a0);
          local_a0 = "identifier";
          local_98 = 10;
                    /* try { // try from 009c9e9c to 009c9ea7 has its CatchHandler @ 009ca14c */
          lVar6 = FUN_008ad5b4(lVar5,&local_a0);
          lVar8 = *(long *)(lVar6 + 8);
          *(undefined8 *)(lVar6 + 8) = uVar3;
          if (*(int *)(lVar8 + -4) != 0) {
            pvVar18 = (void *)(lVar8 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
            if (iVar2 == 1) {
              operator_delete__(pvVar18);
            }
          }
          pcVar9 = *(char **)(lVar19 + lVar12 + 0x38);
          local_98 = *(undefined4 *)(lVar19 + lVar12 + 0x40);
          local_a0 = "";
          if (pcVar9 != (char *)0x0) {
            local_a0 = pcVar9;
          }
          uVar3 = FUN_0121b4a8(&local_a0);
          local_a0 = "source";
          local_98 = 6;
                    /* try { // try from 009c9f38 to 009c9f43 has its CatchHandler @ 009ca148 */
          lVar5 = FUN_008ad5b4(lVar5,&local_a0);
          lVar19 = *(long *)(lVar5 + 8);
          *(undefined8 *)(lVar5 + 8) = uVar3;
          if (*(int *)(lVar19 + -4) != 0) {
            pvVar18 = (void *)(lVar19 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
            if (iVar2 == 1) {
              operator_delete__(pvVar18);
            }
          }
          lVar11 = lVar11 + 1;
          lVar12 = lVar12 + 0x48;
        } while (lVar11 < *piVar15);
      }
      local_a0 = "comment";
      local_98 = 7;
      local_70 = (undefined8 *)FUN_0121b4a8(&local_a0);
      lVar17 = lVar17 + lVar13 * 0x58;
      pcVar9 = *(char **)(lVar17 + 0x40);
      local_98 = *(undefined4 *)(lVar17 + 0x48);
      local_a0 = "";
      if (pcVar9 != (char *)0x0) {
        local_a0 = pcVar9;
      }
                    /* try { // try from 009c9fe8 to 009c9fef has its CatchHandler @ 009ca094 */
      local_78 = FUN_0121b4a8(&local_a0);
                    /* try { // try from 009c9ff4 to 009ca003 has its CatchHandler @ 009ca090 */
      FUN_0122b29c(lVar4,&local_70,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar18 = (void *)(local_78 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar2 == 1) {
          operator_delete__(pvVar18);
        }
      }
      if (*(int *)((long)local_70 + -4) != 0) {
        puVar16 = local_70 + -1;
        iVar2 = FUN_013a0a00(0xffffffff,puVar16);
        if (iVar2 == 1) {
          operator_delete__(puVar16);
        }
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 < (int)param_1[4]);
  }
  return param_2;
}

