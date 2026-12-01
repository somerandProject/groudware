// rea decompile_all
// name: FUN_00fa23c4
// address: 0xfa23c4
// body: available
// range: 0xfa23c4-0xfa27bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa23c4(undefined8 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  clock_t cVar3;
  time_t tVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_2 < param_3) {
    do {
      FUN_00f87338(param_1,1,param_2);
      FUN_00f87338(param_1,1,param_3);
      iVar2 = FUN_00fa27bc(param_1,0xffffffff,0xfffffffe);
      if (iVar2 == 0) {
        FUN_00f859b0(param_1,0xfffffffd);
      }
      else {
        FUN_00f87b70(param_1,1,param_2);
        FUN_00f87b70(param_1,1,param_3);
      }
      uVar1 = param_3 - param_2;
      if (uVar1 == 1) {
        return;
      }
      if ((uVar1 < 100) || (param_4 == 0)) {
        uVar5 = param_3 + param_2 >> 1;
      }
      else {
        uVar5 = uVar1 >> 2;
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = param_4 / (uVar5 * 2);
        }
        uVar5 = uVar5 + param_2 + (param_4 - uVar6 * uVar5 * 2);
      }
      FUN_00f87338(param_1,1,uVar5);
      FUN_00f87338(param_1,1,param_2);
      iVar2 = FUN_00fa27bc(param_1,0xfffffffe,0xffffffff);
      if (iVar2 == 0) {
        FUN_00f859b0(param_1,0xfffffffe);
        FUN_00f87338(param_1,1,param_3);
        iVar2 = FUN_00fa27bc(param_1,0xffffffff,0xfffffffe);
        if (iVar2 != 0) {
          FUN_00f87b70(param_1,1,uVar5);
          uVar6 = param_3;
          goto LAB_00fa2558;
        }
        FUN_00f859b0(param_1,0xfffffffd);
      }
      else {
        FUN_00f87b70(param_1,1,uVar5);
        uVar6 = param_2;
LAB_00fa2558:
        FUN_00f87b70(param_1,1,uVar6);
      }
      if (uVar1 == 2) {
        return;
      }
      FUN_00f87338(param_1,1,uVar5);
      FUN_00f85d30(param_1,0xffffffff);
      uVar1 = param_3 - 1;
      FUN_00f87338(param_1,1,uVar1);
      uVar7 = param_2;
      uVar6 = uVar1;
      do {
        FUN_00f87b70(param_1,1,uVar5);
        FUN_00f87b70(param_1,1,uVar6);
        uVar5 = uVar7 + 1;
        FUN_00f87338(param_1,1,uVar5);
        iVar2 = FUN_00fa27bc(param_1,0xffffffff,0xfffffffe);
        if (iVar2 != 0) {
          uVar7 = uVar7 + 2;
          do {
            uVar5 = uVar7;
            if (param_3 == uVar5) {
              FUN_00f8946c(param_1,"invalid order function for sorting");
            }
            FUN_00f859b0(param_1,0xfffffffe);
            FUN_00f87338(param_1,1,uVar5);
            iVar2 = FUN_00fa27bc(param_1,0xffffffff,0xfffffffe);
            uVar7 = uVar5 + 1;
          } while (iVar2 != 0);
        }
        uVar6 = uVar6 - 1;
        FUN_00f87338(param_1,1,uVar6);
        iVar2 = FUN_00fa27bc(param_1,0xfffffffd,0xffffffff);
        while (iVar2 != 0) {
          if (uVar6 < uVar5) {
            FUN_00f8946c(param_1,"invalid order function for sorting");
          }
          FUN_00f859b0(param_1,0xfffffffe);
          uVar6 = uVar6 - 1;
          FUN_00f87338(param_1,1,uVar6);
          iVar2 = FUN_00fa27bc(param_1,0xfffffffd,0xffffffff);
        }
        uVar7 = uVar5;
      } while (uVar6 >= uVar5);
      FUN_00f859b0(param_1,0xfffffffe);
      FUN_00f87b70(param_1,1,uVar1);
      FUN_00f87b70(param_1,1,uVar5);
      uVar1 = uVar5 - param_2;
      uVar6 = param_3 - uVar5;
      if (uVar1 < uVar6) {
        FUN_00fa23c4(param_1,param_2,uVar5 - 1,param_4);
        param_2 = uVar5 + 1;
        uVar6 = uVar1;
      }
      else {
        FUN_00fa23c4(param_1,uVar5 + 1,param_3,param_4);
        param_3 = uVar5 - 1;
      }
      if (uVar6 < param_3 - param_2 >> 7) {
        cVar3 = clock();
        tVar4 = time((time_t *)0x0);
        param_4 = (int)((ulong)cVar3 >> 0x20) + (int)cVar3 + (int)tVar4 +
                  (int)((ulong)tVar4 >> 0x20);
      }
    } while (param_2 < param_3);
  }
  return;
}

