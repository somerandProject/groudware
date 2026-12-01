// rea decompile_all
// name: FUN_00e67a90
// address: 0xe67a90
// body: available
// range: 0xe67a90-0xe68317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e67cc8) */
/* WARNING: Removing unreachable block (ram,0x00e67cdc) */
/* WARNING: Removing unreachable block (ram,0x00e67ce4) */
/* WARNING: Removing unreachable block (ram,0x00e67cec) */
/* WARNING: Removing unreachable block (ram,0x00e67d00) */
/* WARNING: Removing unreachable block (ram,0x00e68100) */
/* WARNING: Removing unreachable block (ram,0x00e68114) */
/* WARNING: Removing unreachable block (ram,0x00e6811c) */
/* WARNING: Removing unreachable block (ram,0x00e68124) */
/* WARNING: Removing unreachable block (ram,0x00e68138) */
/* WARNING: Removing unreachable block (ram,0x00e68140) */
/* WARNING: Removing unreachable block (ram,0x00e68148) */
/* WARNING: Removing unreachable block (ram,0x00e6815c) */
/* WARNING: Removing unreachable block (ram,0x00e68164) */
/* WARNING: Removing unreachable block (ram,0x00e6816c) */
/* WARNING: Removing unreachable block (ram,0x00e68180) */
/* WARNING: Removing unreachable block (ram,0x00e67e10) */
/* WARNING: Removing unreachable block (ram,0x00e67e24) */
/* WARNING: Removing unreachable block (ram,0x00e67e2c) */
/* WARNING: Removing unreachable block (ram,0x00e67e34) */
/* WARNING: Removing unreachable block (ram,0x00e67e48) */

void FUN_00e67a90(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  int iVar15;
  long lVar16;
  char *pcVar17;
  int iVar18;
  long lVar19;
  void *local_d0;
  char *local_c8;
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  void *local_78;
  char *local_70;
  undefined4 local_68;
  
  if (*(long *)(param_1 + 0x220) != 0) {
    iVar18 = *(int *)(param_1 + 0x298);
    local_78 = (void *)0x0;
    if (iVar18 != 0) {
      lVar19 = (long)iVar18 * 0x18;
      do {
        lVar16 = *(long *)(*(long *)(param_1 + 0x290) + lVar19 + -8);
        if ((*(uint *)(lVar16 + 8) & 0xfffffffe) != 2) {
          if (local_78 == (void *)0x0) {
                    /* try { // try from 00e67b20 to 00e67b27 has its CatchHandler @ 00e68458 */
            pvVar7 = operator_new(0x30);
            local_c8 = "watcherinfo";
            local_c0 = CONCAT44(local_c0._4_4_,0xb);
                    /* try { // try from 00e67b40 to 00e67b47 has its CatchHandler @ 00e68448 */
            local_70 = (char *)FUN_0121b4a8(&local_c8);
                    /* try { // try from 00e67b4c to 00e67b57 has its CatchHandler @ 00e68414 */
            FUN_0122c578(pvVar7,&local_70);
            if (*(int *)(local_70 + -4) != 0) {
              pcVar17 = local_70 + -8;
              iVar6 = FUN_013a0a00(0xffffffff,pcVar17);
              if (iVar6 == 1) {
                operator_delete__(pcVar17);
              }
            }
            pvVar3 = local_78;
            pvVar4 = pvVar7;
            if ((local_78 != pvVar7) && (local_78 != (void *)0x0)) {
              local_78 = pvVar7;
              FUN_0122c6f4(pvVar3);
              operator_delete(pvVar3);
              pvVar4 = local_78;
            }
            local_78 = pvVar4;
            local_c8 = "urn:ietf:params:xml:ns:watcherinfo";
            local_c0._0_4_ = 0x22;
                    /* try { // try from 00e67bbc to 00e67bc3 has its CatchHandler @ 00e68410 */
            uVar8 = FUN_0121b4a8(&local_c8);
            lVar10 = (long)pvVar7 + 0x20;
            local_c8 = "xmlns";
            local_c0 = CONCAT44(local_c0._4_4_,5);
                    /* try { // try from 00e67be0 to 00e67beb has its CatchHandler @ 00e68408 */
            lVar9 = FUN_008ad5b4(lVar10,&local_c8);
            lVar12 = *(long *)(lVar9 + 8);
            *(undefined8 *)(lVar9 + 8) = uVar8;
            if (*(int *)(lVar12 + -4) != 0) {
              pvVar7 = (void *)(lVar12 + -8);
              iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
              if (iVar6 == 1) {
                operator_delete__(pvVar7);
              }
            }
            iVar6 = *(int *)(param_1 + 0x2b0);
            local_c8 = "version";
            *(int *)(param_1 + 0x2b0) = iVar6 + 1;
            local_c0._0_4_ = 7;
                    /* try { // try from 00e67c3c to 00e67c4f has its CatchHandler @ 00e6845c */
            uVar8 = FUN_008ad5b4(lVar10,&local_c8);
            FUN_0121ea5c(uVar8,iVar6);
            local_c8 = "full";
            local_c0._0_4_ = 4;
                    /* try { // try from 00e67c64 to 00e67c6b has its CatchHandler @ 00e68404 */
            uVar8 = FUN_0121b4a8(&local_c8);
            local_c8 = "state";
            local_c0 = CONCAT44(local_c0._4_4_,5);
                    /* try { // try from 00e67c84 to 00e67c8f has its CatchHandler @ 00e683d0 */
            lVar10 = FUN_008ad5b4(lVar10,&local_c8);
            lVar9 = *(long *)(lVar10 + 8);
            *(undefined8 *)(lVar10 + 8) = uVar8;
            if (*(int *)(lVar9 + -4) != 0) {
              pvVar7 = (void *)(lVar9 + -8);
              iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
              if (iVar6 == 1) {
                operator_delete__(pvVar7);
              }
            }
            local_80 = 0xc;
            local_88 = "watcher-list";
                    /* try { // try from 00e67d20 to 00e67d27 has its CatchHandler @ 00e683cc */
            lVar10 = FUN_0081a9b4((long)local_78 + 0x10,&local_88);
                    /* try { // try from 00e67d2c to 00e67d37 has its CatchHandler @ 00e683c8 */
            FUN_00e6557c(&local_70,param_1);
                    /* try { // try from 00e67d38 to 00e67d3f has its CatchHandler @ 00e683b8 */
            uVar8 = FUN_0121b69c(&local_70);
            local_c8 = "resource";
            local_c0 = CONCAT44(local_c0._4_4_,8);
                    /* try { // try from 00e67d5c to 00e67d67 has its CatchHandler @ 00e68388 */
            lVar9 = FUN_008ad5b4(lVar10 + 0x20,&local_c8);
            lVar12 = *(long *)(lVar9 + 8);
            *(undefined8 *)(lVar9 + 8) = uVar8;
            if (*(int *)(lVar12 + -4) != 0) {
              pvVar7 = (void *)(lVar12 + -8);
              iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
              if (iVar6 == 1) {
                operator_delete__(pvVar7);
              }
            }
            local_c8 = "presence";
            local_c0._0_4_ = 8;
                    /* try { // try from 00e67dac to 00e67db3 has its CatchHandler @ 00e6837c */
            uVar8 = FUN_0121b4a8(&local_c8);
            local_c8 = "package";
            local_c0 = CONCAT44(local_c0._4_4_,7);
                    /* try { // try from 00e67dcc to 00e67dd7 has its CatchHandler @ 00e68348 */
            lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_c8);
            lVar9 = *(long *)(lVar10 + 8);
            *(undefined8 *)(lVar10 + 8) = uVar8;
            if (*(int *)(lVar9 + -4) != 0) {
              pvVar7 = (void *)(lVar9 + -8);
              iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
              if (iVar6 == 1) {
                operator_delete__(pvVar7);
              }
            }
            FUN_0121c4d4(&local_70);
          }
          local_90 = 0xc;
          local_98 = "watcher-list";
                    /* try { // try from 00e67e70 to 00e67e77 has its CatchHandler @ 00e685a0 */
          lVar10 = FUN_0081a9b4((long)local_78 + 0x10,&local_98);
          local_c8 = "watcher";
          local_c0 = CONCAT44(local_c0._4_4_,7);
                    /* try { // try from 00e67e90 to 00e67e97 has its CatchHandler @ 00e6859c */
          local_70 = (char *)FUN_0121b4a8(&local_c8);
                    /* try { // try from 00e67ea0 to 00e67eab has its CatchHandler @ 00e68584 */
          lVar10 = FUN_0122afdc(lVar10 + 0x10,&local_70);
          if (*(int *)(local_70 + -4) != 0) {
            pcVar17 = local_70 + -8;
            iVar6 = FUN_013a0a00(0xffffffff,pcVar17);
            if (iVar6 == 1) {
              operator_delete__(pcVar17);
            }
          }
          lVar9 = *(long *)(param_1 + 0x290) + lVar19;
          pcVar17 = *(char **)(lVar9 + -0x18);
          local_c8 = "";
          if (pcVar17 != (char *)0x0) {
            local_c8 = pcVar17;
          }
                    /* try { // try from 00e67f04 to 00e67f0b has its CatchHandler @ 00e68580 */
          local_c0._0_4_ = *(undefined4 *)(lVar9 + -0x10);
          uVar8 = FUN_0121b4a8(&local_c8);
          lVar9 = lVar10 + 0x20;
          local_c8 = "id";
          local_c0 = CONCAT44(local_c0._4_4_,2);
                    /* try { // try from 00e67f28 to 00e67f33 has its CatchHandler @ 00e6854c */
          lVar12 = FUN_008ad5b4(lVar9,&local_c8);
          lVar13 = *(long *)(lVar12 + 8);
          *(undefined8 *)(lVar12 + 8) = uVar8;
          if (*(int *)(lVar13 + -4) != 0) {
            pvVar7 = (void *)(lVar13 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar6 == 1) {
              operator_delete__(pvVar7);
            }
          }
          bVar5 = *(int *)(lVar16 + 8) != 0;
          local_c8 = "pending";
          if (bVar5) {
            local_c8 = "active";
          }
          uVar14 = 6;
          if (!bVar5) {
            uVar14 = 7;
          }
                    /* try { // try from 00e67f8c to 00e67f93 has its CatchHandler @ 00e68540 */
          local_c0._0_4_ = uVar14;
          uVar8 = FUN_0121b4a8(&local_c8);
          local_c0 = CONCAT44(local_c0._4_4_,6);
          local_c8 = "status";
                    /* try { // try from 00e67fa8 to 00e67fb3 has its CatchHandler @ 00e6850c */
          lVar12 = FUN_008ad5b4(lVar9,&local_c8);
          lVar13 = *(long *)(lVar12 + 8);
          *(undefined8 *)(lVar12 + 8) = uVar8;
          if (*(int *)(lVar13 + -4) != 0) {
            pvVar7 = (void *)(lVar13 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar6 == 1) {
              operator_delete__(pvVar7);
            }
          }
          bVar5 = *(int *)(lVar16 + 8) != 0;
          local_c8 = "subscribe";
          if (bVar5) {
            local_c8 = "approved";
          }
          uVar14 = 8;
          if (!bVar5) {
            uVar14 = 9;
          }
                    /* try { // try from 00e68010 to 00e68017 has its CatchHandler @ 00e68500 */
          local_c0._0_4_ = uVar14;
          uVar8 = FUN_0121b4a8(&local_c8);
          local_c8 = "event";
          local_c0 = CONCAT44(local_c0._4_4_,5);
                    /* try { // try from 00e68030 to 00e6803b has its CatchHandler @ 00e684c8 */
          lVar12 = FUN_008ad5b4(lVar9,&local_c8);
          lVar13 = *(long *)(lVar12 + 8);
          *(undefined8 *)(lVar12 + 8) = uVar8;
          if (*(int *)(lVar13 + -4) != 0) {
            pvVar7 = (void *)(lVar13 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar6 == 1) {
              operator_delete__(pvVar7);
            }
          }
          puVar1 = (undefined8 *)(lVar16 + 0x58);
          if (*(int *)(lVar16 + 0x50) != 0) {
            puVar1 = (undefined8 *)(lVar16 + 0x48);
          }
          local_c8 = "";
          if ((char *)*puVar1 != (char *)0x0) {
            local_c8 = (char *)*puVar1;
          }
                    /* try { // try from 00e680a0 to 00e680a7 has its CatchHandler @ 00e684bc */
          local_c0._0_4_ = *(undefined4 *)(puVar1 + 1);
          uVar8 = FUN_0121b4a8(&local_c8);
          local_c0 = CONCAT44(local_c0._4_4_,0xc);
          local_c8 = "display-name";
                    /* try { // try from 00e680bc to 00e680c7 has its CatchHandler @ 00e68488 */
          lVar9 = FUN_008ad5b4(lVar9,&local_c8);
          lVar12 = *(long *)(lVar9 + 8);
          *(undefined8 *)(lVar9 + 8) = uVar8;
          if (*(int *)(lVar12 + -4) != 0) {
            pvVar7 = (void *)(lVar12 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar6 == 1) {
              operator_delete__(pvVar7);
            }
          }
                    /* try { // try from 00e68188 to 00e68193 has its CatchHandler @ 00e68484 */
          FUN_00e67934(&local_c8,lVar16);
                    /* try { // try from 00e68194 to 00e6819b has its CatchHandler @ 00e68474 */
          uVar8 = FUN_0121b69c(&local_c8);
          lVar16 = *(long *)(lVar10 + 8);
          *(undefined8 *)(lVar10 + 8) = uVar8;
          if (*(int *)(lVar16 + -4) != 0) {
            pvVar7 = (void *)(lVar16 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar6 == 1) {
              operator_delete__(pvVar7);
            }
          }
          FUN_0121c4d4(&local_c8);
        }
        iVar18 = iVar18 + -1;
        lVar19 = lVar19 + -0x18;
      } while (iVar18 != 0);
      if (local_78 != (void *)0x0) {
        lVar19 = *(long *)(param_1 + 8);
        uVar8 = *(undefined8 *)(param_1 + 0x220);
        uVar2 = *(uint *)(lVar19 + 0x914);
        iVar18 = (*(int *)(lVar19 + 0x910) - uVar2) + 0x80;
        iVar15 = (int)uVar2 % 0x80;
        iVar6 = 0x80 - iVar15;
        if (iVar18 <= 0x80 - iVar15) {
          iVar6 = iVar18;
        }
        uVar11 = uVar2;
        if ((iVar6 == 0) &&
           (iVar18 = *(int *)(lVar19 + 0x910) + 1, *(int *)(lVar19 + 0x910) = iVar18, iVar18 == 0x80
           )) {
          uVar11 = uVar2 - 0x80;
          *(undefined4 *)(lVar19 + 0x910) = 0;
          uVar2 = uVar2 - 1;
          if (-1 < (int)uVar11) {
            uVar2 = uVar11;
          }
          iVar15 = uVar11 - (uVar2 & 0xffffff80);
        }
        *(char **)(lVar19 + (long)iVar15 * 8 + 0x918) = "settings";
        local_c8 = (char *)((long)&local_c0 + 4);
        *(uint *)(lVar19 + 0x914) = uVar11 + 1;
        local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
        local_a8 = 0;
        uStack_a0 = 0;
        local_c0 = 0;
        uStack_b0 = 0;
        local_70 = "application/watcherinfo+xml";
        local_68 = 0x1b;
                    /* try { // try from 00e68290 to 00e6829b has its CatchHandler @ 00e68330 */
        FUN_0109fa80(&local_c8,&local_70);
        local_d0 = local_78;
        local_78 = (void *)0x0;
                    /* try { // try from 00e682ac to 00e682bb has its CatchHandler @ 00e68318 */
        FUN_00cda204(uVar8,lVar19 + 0x28,&local_c8,&local_d0);
        pvVar7 = local_d0;
        if (local_d0 != (void *)0x0) {
          FUN_0122c6f4(local_d0);
          operator_delete(pvVar7);
        }
        local_d0 = (void *)0xffffffffffffffff;
        FUN_006a769c(&local_a8);
        FUN_0121c4d4(&local_b8);
        FUN_0121c4d4(&local_c8);
      }
    }
  }
  return;
}

