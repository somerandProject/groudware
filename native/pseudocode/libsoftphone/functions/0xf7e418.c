// rea decompile_all
// name: FUN_00f7e418
// address: 0xf7e418
// body: available
// range: 0xf7e418-0xf7e693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf7e654 to 0xf7e778 FUN_00f7e778 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f7e4c8) */
/* WARNING: Removing unreachable block (ram,0x00f7e4e0) */

undefined8 FUN_00f7e418(long param_1,uint param_2,char *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  
  if (param_3 == (char *)0x0) {
    uVar3 = 0xfffffffa;
  }
  else {
    uVar3 = 0xfffffffa;
    if ((param_4 == 0x70) && (*param_3 == '1')) {
      if (param_1 == 0) {
        uVar3 = 0xfffffffe;
      }
      else {
        pcVar6 = *(code **)(param_1 + 0x40);
        *(undefined8 *)(param_1 + 0x30) = 0;
        if (pcVar6 == (code *)0x0) {
          pcVar6 = FUN_00f85800;
          *(undefined8 *)(param_1 + 0x50) = 0;
          *(code **)(param_1 + 0x40) = FUN_00f85800;
        }
        if (*(long *)(param_1 + 0x48) == 0) {
          *(undefined1 **)(param_1 + 0x48) = &LAB_00f85808;
        }
        uVar1 = 6;
        if (param_2 != 0xffffffff) {
          uVar1 = param_2;
        }
        uVar3 = 0xfffffffe;
        if (uVar1 < 10) {
          plVar4 = (long *)(*pcVar6)(*(undefined8 *)(param_1 + 0x50),1,0x1728);
          if (plVar4 != (long *)0x0) {
            *(long **)(param_1 + 0x38) = plVar4;
            *(undefined4 *)((long)plVar4 + 0x4c) = 0x7fff;
            *(undefined4 *)((long)plVar4 + 0x74) = 0x8000;
            *(undefined4 *)(plVar4 + 0xf) = 0xf;
            *(undefined4 *)((long)plVar4 + 0x2c) = 1;
            *(undefined4 *)((long)plVar4 + 0x44) = 0x8000;
            *(undefined4 *)(plVar4 + 9) = 0xf;
            *plVar4 = param_1;
            plVar4[6] = 0;
            *(undefined4 *)((long)plVar4 + 0x7c) = 0x7fff;
            *(undefined4 *)(plVar4 + 0x10) = 5;
            lVar5 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x50),0x8000,2);
            plVar4[10] = lVar5;
            lVar5 = (**(code **)(param_1 + 0x40))
                              (*(undefined8 *)(param_1 + 0x50),*(undefined4 *)((long)plVar4 + 0x44),
                               2);
            plVar4[0xc] = lVar5;
            lVar5 = (**(code **)(param_1 + 0x40))
                              (*(undefined8 *)(param_1 + 0x50),*(undefined4 *)((long)plVar4 + 0x74),
                               2);
            plVar4[0xd] = lVar5;
            *(undefined4 *)(plVar4 + 0x2df) = 0x4000;
            lVar5 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x50),0x4000,4);
            uVar2 = *(uint *)(plVar4 + 0x2df);
            plVar4[2] = lVar5;
            plVar4[3] = (ulong)uVar2 << 2;
            if ((((plVar4[10] != 0) && (plVar4[0xc] != 0)) && (lVar5 != 0)) && (plVar4[0xd] != 0)) {
              *(uint *)((long)plVar4 + 0xb4) = uVar1;
              *(undefined4 *)(plVar4 + 0x17) = 0;
              plVar4[0x2e0] = lVar5 + (ulong)(uVar2 & 0xfffffffe);
              plVar4[0x2de] = lVar5 + (ulong)uVar2 * 3;
              *(undefined1 *)((long)plVar4 + 0x3c) = 8;
              uVar3 = FUN_00f7e778(param_1);
              return uVar3;
            }
            *(undefined4 *)(plVar4 + 1) = 0x29a;
            *(char **)(param_1 + 0x30) = "insufficient memory";
            FUN_00f7e694(param_1);
          }
          uVar3 = 0xfffffffc;
        }
      }
    }
  }
  return uVar3;
}

