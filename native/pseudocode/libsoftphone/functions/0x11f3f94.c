// rea decompile_all
// name: FUN_011f3f94
// address: 0x11f3f94
// body: available
// range: 0x11f3f94-0x11f43cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011f4358) */
/* WARNING: Removing unreachable block (ram,0x011f436c) */

long FUN_011f3f94(long *param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  long local_78;
  char *local_70;
  undefined4 local_68;
  
  if ((int)param_1[1] != 0) {
    lVar9 = 0;
    uVar10 = 0;
    do {
      lVar5 = *param_1;
      iVar3 = *(int *)(lVar5 + lVar9 + 8);
      if (iVar3 == 9) {
        plVar6 = *(long **)(lVar5 + lVar9);
        if (((*plVar6 == 0x300000001 && plVar6[1] == 0x100000006) &&
            (plVar6[2] == 0x500000005 && plVar6[3] == 0x300000007)) && (int)plVar6[4] == 2) {
          local_68 = 0x14;
          local_70 = "ClientAuthentication";
        }
        else if (((*plVar6 == 0x300000001 && plVar6[1] == 0x100000006) &&
                 (plVar6[2] == 0x500000005 && plVar6[3] == 0x300000007)) && (int)plVar6[4] == 3) {
          local_68 = 0xb;
          local_70 = "CodeSigning";
        }
        else if (((*plVar6 == 0x300000001 && plVar6[1] == 0x100000006) &&
                 (plVar6[2] == 0x500000005 && plVar6[3] == 0x300000007)) && (int)plVar6[4] == 4) {
          local_68 = 0xf;
          local_70 = "EmailProtection";
        }
        else if (((*plVar6 == 0x300000001 && plVar6[1] == 0x100000006) &&
                 (plVar6[2] == 0x500000005 && plVar6[3] == 0x300000007)) && (int)plVar6[4] == 9) {
          local_68 = 0xb;
          local_70 = "OcspSigning";
        }
        else {
          if (((*plVar6 != 0x300000001 || plVar6[1] != 0x100000006) ||
              (plVar6[2] != 0x500000005 || plVar6[3] != 0x300000007)) || (int)plVar6[4] != 1) {
            local_68 = 0xc;
            bVar1 = (int)plVar6[4] == 8;
            bVar2 = ((*plVar6 == 0x300000001 && plVar6[1] == 0x100000006) &&
                    (plVar6[2] == 0x500000005 && plVar6[3] == 0x300000007)) && bVar1;
            local_70 = "TimeStamping";
            if (((*plVar6 != 0x300000001 || plVar6[1] != 0x100000006) ||
                (plVar6[2] != 0x500000005 || plVar6[3] != 0x300000007)) || !bVar1) {
              local_70 = "Unknown";
            }
            goto LAB_011f4078;
          }
          local_68 = 0x14;
          local_70 = "ServerAuthentication";
        }
      }
      else if (iVar3 == 5) {
        plVar6 = *(long **)(lVar5 + lVar9);
        bVar1 = (int)plVar6[2] == 0;
        bVar2 = (*plVar6 == 0x500000002 && plVar6[1] == 0x250000001d) && bVar1;
        local_70 = "AnyExtendedKeyUsage";
        if ((*plVar6 != 0x500000002 || plVar6[1] != 0x250000001d) || !bVar1) {
          local_70 = "Unknown";
        }
        local_68 = 0x13;
LAB_011f4078:
        if (!bVar2) {
          local_68 = 7;
        }
      }
      else {
        local_68 = 7;
        local_70 = "Unknown";
      }
      local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 011f42bc to 011f42c7 has its CatchHandler @ 011f4414 */
      lVar5 = FUN_0122afdc(param_2 + 0x10,&local_78);
      local_80 = 0;
      local_7c[0] = 0;
      local_70 = *(char **)(*param_1 + lVar9);
      local_68 = *(undefined4 *)((undefined8 *)(*param_1 + lVar9) + 1);
                    /* try { // try from 011f42f0 to 011f42fb has its CatchHandler @ 011f4404 */
      local_88 = local_7c;
      FUN_0104cee4(&local_88,&local_70);
                    /* try { // try from 011f42fc to 011f4303 has its CatchHandler @ 011f4400 */
      uVar4 = FUN_0121b69c(&local_88);
      local_70 = "Identifier";
      local_68 = 10;
                    /* try { // try from 011f4318 to 011f431f has its CatchHandler @ 011f43d0 */
      lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
      lVar7 = *(long *)(lVar5 + 8);
      *(undefined8 *)(lVar5 + 8) = uVar4;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar8 = (void *)(lVar7 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
      FUN_0121c4d4(&local_88);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar8 = (void *)(local_78 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 0x10;
    } while (uVar10 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

