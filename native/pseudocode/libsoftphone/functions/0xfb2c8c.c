// rea decompile_all
// name: FUN_00fb2c8c
// address: 0xfb2c8c
// body: available
// range: 0xfb2c8c-0xfb2f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb2c8c(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte bVar7;
  long lVar8;
  bool bVar9;
  char local_160 [256];
  
  iVar4 = FUN_00faf2a8();
  if (iVar4 == 0) {
    if ((DAT_0141bbdc == 0) || (lVar5 = (*DAT_0141bc50)(5), lVar5 == 0)) {
      if ((param_1 < 1) || (param_2 == (undefined1 *)0x0)) {
        DAT_0146b600 = 0;
        return;
      }
      lVar5 = 0;
      bVar9 = true;
    }
    else {
      (*DAT_0141bc60)();
      if ((param_1 < 1) || (param_2 == (undefined1 *)0x0)) {
        DAT_0146b600 = 0;
                    /* WARNING: Could not recover jumptable at 0x00fb2d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_0141bc70)(lVar5);
        return;
      }
      bVar9 = false;
    }
    if (DAT_0146b600 == '\0') {
      DAT_0146b601 = 0;
      iVar4 = FUN_00faf2a8();
      if (iVar4 == 0) {
        if ((DAT_0141bbdc == 0) || (lVar6 = (*DAT_0141bc50)(2), lVar6 == 0)) {
          lVar8 = DAT_0146b5c0;
        }
        else {
          (*DAT_0141bc60)();
          lVar8 = DAT_0146b5c0;
          (*DAT_0141bc70)(lVar6);
        }
      }
      else {
        lVar8 = 0;
      }
      (**(code **)(lVar8 + 0x68))(lVar8,0x100,local_160);
      lVar6 = 0;
      uRam000000000146b60b = 0xf0e0d0c0b0a0908;
      _DAT_0146b603 = 0x706050403020100;
      uRam000000000146b61b = 0x1f1e1d1c1b1a1918;
      _DAT_0146b613 = 0x1716151413121110;
      uRam000000000146b62b = 0x2f2e2d2c2b2a2928;
      _DAT_0146b623 = 0x2726252423222120;
      uRam000000000146b63b = 0x3f3e3d3c3b3a3938;
      _DAT_0146b633 = 0x3736353433323130;
      uRam000000000146b65b = 0x5f5e5d5c5b5a5958;
      _DAT_0146b653 = 0x5756555453525150;
      uRam000000000146b64b = 0x4f4e4d4c4b4a4948;
      _DAT_0146b643 = 0x4746454443424140;
      uRam000000000146b66b = 0x6f6e6d6c6b6a6968;
      _DAT_0146b663 = 0x6766656463626160;
      uRam000000000146b67b = 0x7f7e7d7c7b7a7978;
      _DAT_0146b673 = 0x7776757473727170;
      uRam000000000146b68b = 0x8f8e8d8c8b8a8988;
      _DAT_0146b683 = 0x8786858483828180;
      uRam000000000146b69b = 0x9f9e9d9c9b9a9998;
      _DAT_0146b693 = 0x9796959493929190;
      uRam000000000146b6ab = 0xafaeadacabaaa9a8;
      _DAT_0146b6a3 = 0xa7a6a5a4a3a2a1a0;
      uRam000000000146b6bb = 0xbfbebdbcbbbab9b8;
      _DAT_0146b6b3 = 0xb7b6b5b4b3b2b1b0;
      uRam000000000146b6cb = 0xcfcecdcccbcac9c8;
      _DAT_0146b6c3 = 0xc7c6c5c4c3c2c1c0;
      uRam000000000146b6db = 0xdfdedddcdbdad9d8;
      _DAT_0146b6d3 = 0xd7d6d5d4d3d2d1d0;
      uRam000000000146b6eb = 0xefeeedecebeae9e8;
      _DAT_0146b6e3 = 0xe7e6e5e4e3e2e1e0;
      uRam000000000146b6fb = 0xfffefdfcfbfaf9f8;
      _DAT_0146b6f3 = 0xf7f6f5f4f3f2f1f0;
      bVar7 = DAT_0146b601._1_1_;
      do {
        bVar7 = (&DAT_0146b603)[lVar6] + bVar7 + local_160[lVar6];
        uVar2 = (&DAT_0146b603)[bVar7];
        (&DAT_0146b603)[bVar7] = (&DAT_0146b603)[lVar6];
        (&DAT_0146b603)[lVar6] = uVar2;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x100);
      DAT_0146b601 = CONCAT11(bVar7,(char)DAT_0146b601);
      DAT_0146b600 = '\x01';
    }
    do {
      param_1 = param_1 + -1;
      bVar7 = (char)DAT_0146b601 + 1;
      cVar3 = (&DAT_0146b603)[bVar7];
      bVar1 = DAT_0146b601._1_1_ + cVar3;
      DAT_0146b601 = CONCAT11(bVar1,bVar7);
      (&DAT_0146b603)[bVar7] = (&DAT_0146b603)[bVar1];
      (&DAT_0146b603)[bVar1] = cVar3;
      *param_2 = (&DAT_0146b603)[(byte)((&DAT_0146b603)[bVar7] + cVar3)];
      param_2 = param_2 + 1;
    } while (param_1 != 0);
    if (!bVar9) {
      (*DAT_0141bc70)(lVar5);
    }
  }
  return;
}

