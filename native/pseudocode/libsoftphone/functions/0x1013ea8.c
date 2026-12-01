// rea decompile_all
// name: FUN_01013ea8
// address: 0x1013ea8
// body: available
// range: 0x1013ea8-0x101410f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01013ea8(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  short sVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  char *pcVar12;
  undefined4 *puVar13;
  uint local_64;
  
  sVar3 = *(short *)((long)param_2 + 0x3e);
  if (0 < sVar3) {
    iVar8 = 0;
    iVar9 = 0;
    puVar10 = (undefined8 *)param_2[1];
LAB_01013ee8:
    iVar11 = 0;
    pcVar12 = (char *)*puVar10;
    do {
      if (*pcVar12 == '\"') {
        iVar11 = iVar11 + 1;
      }
      else if (*pcVar12 == '\0') goto code_r0x01013f10;
      iVar11 = iVar11 + 1;
      pcVar12 = pcVar12 + 1;
    } while( true );
  }
  iVar11 = 2;
LAB_01013f34:
  iVar8 = 0;
  pcVar12 = (char *)*param_2;
  do {
    if (*pcVar12 == '\"') {
      iVar8 = iVar8 + 1;
    }
    else if (*pcVar12 == '\0') {
      iVar8 = iVar8 + iVar11;
      iVar11 = iVar8 + sVar3 * 6 + 0x23;
      puVar13 = &DAT_002bc31a;
      if (0x31 < iVar8) {
        puVar13 = (undefined4 *)&DAT_0029a921;
      }
      puVar1 = (undefined4 *)&DAT_0028a274;
      if (0x31 < iVar8) {
        puVar1 = (undefined4 *)&DAT_002a691e;
      }
      puVar2 = &DAT_002bf2eb;
      if (0x31 < iVar8) {
        puVar2 = &DAT_002c4968;
      }
      lVar4 = FUN_00fafe64((long)iVar11);
      if (lVar4 == 0) {
        *(undefined1 *)(param_1 + 0x51) = 1;
      }
      else {
        FUN_00fb2b08(iVar11,lVar4,"CREATE TABLE ");
        lVar7 = 0;
        do {
          pcVar12 = (char *)(lVar4 + lVar7);
          lVar7 = lVar7 + 1;
        } while (*pcVar12 != '\0');
        local_64 = (int)lVar7 - 1U & 0x3fffffff;
        FUN_010191a8(lVar4,&local_64,*param_2);
        *(undefined1 *)(lVar4 + (int)local_64) = 0x28;
        uVar6 = local_64 + 1;
        if (0 < *(short *)((long)param_2 + 0x3e)) {
          iVar8 = 0;
          puVar10 = (undefined8 *)param_2[1];
          do {
            lVar7 = (long)(int)uVar6;
            FUN_00fb2b08(iVar11 - uVar6,lVar4 + lVar7,puVar13);
            uVar5 = 0xffffffff;
            do {
              pcVar12 = (char *)(lVar4 + lVar7);
              uVar5 = uVar5 + 1;
              lVar7 = lVar7 + 1;
            } while (*pcVar12 != '\0');
            local_64 = (uVar5 & 0x3fffffff) + uVar6;
            FUN_010191a8(lVar4,&local_64,*puVar10);
            uVar6 = local_64;
            lVar7 = 0;
            do {
              pcVar12 = (&PTR_FUN_013f1008)[*(byte *)((long)puVar10 + 0x29)] + lVar7;
              lVar7 = lVar7 + 1;
            } while (*pcVar12 != '\0');
            uVar5 = (int)lVar7 - 1U & 0x3fffffff;
            memcpy((void *)(lVar4 + (int)local_64),
                   (&PTR_FUN_013f1008)[*(byte *)((long)puVar10 + 0x29)],(ulong)uVar5);
            local_64 = uVar6 + uVar5;
            iVar8 = iVar8 + 1;
            puVar10 = puVar10 + 6;
            puVar13 = puVar1;
            uVar6 = local_64;
          } while (iVar8 < *(short *)((long)param_2 + 0x3e));
        }
        FUN_00fb2b08(iVar11 - uVar6,lVar4 + (int)uVar6,&DAT_0027c3ec,puVar2);
      }
      return lVar4;
    }
    iVar8 = iVar8 + 1;
    pcVar12 = pcVar12 + 1;
  } while( true );
code_r0x01013f10:
  iVar11 = iVar9 + iVar11;
  iVar8 = iVar8 + 1;
  iVar9 = iVar11 + 7;
  puVar10 = puVar10 + 6;
  if (iVar8 == sVar3) goto code_r0x01013f28;
  goto LAB_01013ee8;
code_r0x01013f28:
  iVar11 = iVar11 + 9;
  goto LAB_01013f34;
}

