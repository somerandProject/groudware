// rea decompile_all
// name: FUN_00b3b50c
// address: 0xb3b50c
// body: available
// range: 0xb3b50c-0xb3b6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b3b50c(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  char *local_60;
  undefined4 local_58;
  
  uVar7 = *(uint *)(param_1 + 1);
  if (uVar7 == *(uint *)(param_2 + 1)) {
    if (uVar7 != 0) {
      puVar13 = (uint *)*param_1;
      puVar2 = puVar13 + (long)(int)uVar7 * 4;
      do {
        uVar11 = *puVar13;
        if ((int)uVar7 < 1) {
          uVar9 = 0;
          if (uVar7 == 0) goto LAB_00b3b69c;
        }
        else {
          uVar9 = 0;
          uVar12 = uVar7;
          do {
            uVar4 = uVar12 >> 1;
            uVar8 = (uint)uVar9;
            uVar1 = uVar4 + uVar8;
            bVar5 = *(uint *)(*param_2 +
                             (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
                    uVar11;
            if (bVar5) {
              uVar8 = uVar1 + 1;
            }
            uVar9 = (ulong)uVar8;
            uVar12 = uVar12 + ~uVar4;
            if (!bVar5) {
              uVar12 = uVar4;
            }
          } while (0 < (int)uVar12);
          if (uVar8 == uVar7) goto LAB_00b3b69c;
        }
        lVar10 = *param_2;
        if (*(uint *)(lVar10 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) != uVar11)
        goto LAB_00b3b69c;
        if ((int)uVar7 < 1) {
          uVar9 = 0;
          if (uVar7 != 0) goto LAB_00b3b628;
LAB_00b3b640:
          uVar9 = (ulong)uVar7;
          uVar11 = uVar7;
        }
        else {
          uVar9 = 0;
          uVar12 = uVar7;
          do {
            uVar4 = uVar12 >> 1;
            uVar8 = (uint)uVar9;
            uVar1 = uVar4 + uVar8;
            bVar5 = *(uint *)(lVar10 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 |
                                       (ulong)uVar1 << 4)) < uVar11;
            if (bVar5) {
              uVar8 = uVar1 + 1;
            }
            uVar9 = (ulong)uVar8;
            uVar12 = uVar12 + ~uVar4;
            if (!bVar5) {
              uVar12 = uVar4;
            }
          } while (0 < (int)uVar12);
          if (uVar8 == uVar7) goto LAB_00b3b640;
LAB_00b3b628:
          if (*(uint *)(lVar10 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) != uVar11)
          goto LAB_00b3b640;
          uVar11 = (uint)uVar9;
        }
        bVar5 = (uint)uVar9 == uVar7;
        local_60 = "this->find(key)";
        local_58 = 0xf;
        puVar3 = (undefined8 *)0x0;
        if (!bVar5) {
          puVar3 = (undefined8 *)(lVar10 + (long)(int)uVar11 * 0x10 + 8);
        }
        FUN_0107f7f8(bVar5,&local_60,"/builds/master/acrobits/ali/src/ali_array_map.h",0x25d0000002f
                    );
        uVar9 = FUN_00b3b6c4(*puVar3,*(undefined8 *)(puVar13 + 2));
        if ((uVar9 & 1) == 0) goto LAB_00b3b69c;
        puVar13 = puVar13 + 4;
        if (puVar13 == puVar2) break;
        uVar7 = *(uint *)(param_2 + 1);
      } while( true );
    }
    uVar6 = 1;
  }
  else {
LAB_00b3b69c:
    uVar6 = 0;
  }
  return uVar6;
}

