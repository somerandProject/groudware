// rea decompile_all
// name: FUN_00b4d038
// address: 0xb4d038
// body: available
// range: 0xb4d038-0xb4d1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b4d038(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  uint3 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  char *local_f0;
  undefined4 local_e8;
  char local_70;
  char cStack_6f;
  char cStack_6e;
  char cStack_6d;
  undefined4 uStack_6c;
  int iStack_68;
  
  local_f0 = &local_70;
  local_e8 = 8;
  iVar4 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_f0);
  if ((((iVar4 == 8) && (local_70 == 'c')) && (cStack_6f == 'a')) &&
     ((cStack_6e == 'f' && (cStack_6d == 'f')))) {
    local_f0 = &local_70;
    local_e8 = 0xc;
    iVar4 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_f0);
    if (iVar4 == 0xc) {
      uVar8 = 0;
      lVar9 = 8;
      do {
        uVar3 = CONCAT12(cStack_6e,CONCAT11(cStack_6f,local_70));
        uVar2 = (CONCAT13(cStack_6d,uVar3) & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
        uVar6 = (CONCAT44(iStack_68,uStack_6c) & 0xff00ff00ff00ff00) >> 8 |
                (CONCAT44(iStack_68,uStack_6c) & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
        if (uVar2 == 0x64657363) {
          uVar5 = FUN_00b4d1f0(param_1,uVar6,param_2);
          if ((uVar5 & 1) == 0) {
            return 0;
          }
          uVar8 = 1;
        }
        else {
          if (uVar2 == 0x64617461) {
            *(long *)(param_2 + 0x38) = lVar9 + 0x10;
            *(ulong *)(param_2 + 0x40) = uVar6 - 4;
            return uVar8;
          }
          uVar5 = uVar6;
          do {
            uVar1 = uVar5;
            if (0x7f < (long)uVar5) {
              uVar1 = 0x80;
            }
            local_70 = (char)&local_f0;
            cStack_6f = (char)((ulong)&local_f0 >> 8);
            cStack_6e = (char)((ulong)&local_f0 >> 0x10);
            cStack_6d = (char)((ulong)&local_f0 >> 0x18);
            uStack_6c = (undefined4)((ulong)&local_f0 >> 0x20);
            iVar7 = (int)uVar1;
            iStack_68 = iVar7;
            iVar4 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_70);
            uVar5 = uVar5 - uVar1;
          } while ((iVar4 == iVar7 && uVar5 != 0) && (iVar4 != iVar7 || -1 < (long)uVar5));
        }
        local_f0 = &local_70;
        local_e8 = 0xc;
        lVar9 = lVar9 + uVar6 + 0xc;
        iVar4 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_f0);
      } while (iVar4 == 0xc);
    }
  }
  return 0;
}

