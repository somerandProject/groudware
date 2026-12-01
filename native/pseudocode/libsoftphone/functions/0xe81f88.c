// rea decompile_all
// name: FUN_00e81f88
// address: 0xe81f88
// body: available
// range: 0xe81f88-0xe822bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e81f88(long param_1,long *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined1 auStack_68 [16];
  int local_58;
  long local_54;
  undefined8 local_4c;
  undefined1 auStack_40 [16];
  
  lVar3 = FUN_00e5179c(*(long *)(param_1 + 8) + 0x728);
  if (*param_3 != 0) {
    iVar1 = (int)param_2[1];
    if (iVar1 != 0) {
      uVar7 = *(undefined8 *)(lVar3 + 0x1c);
      iVar6 = 1 - iVar1;
      piVar8 = (int *)(*param_2 + (long)iVar1 * 0x58 + -0x38);
      do {
        if (((*(byte *)(piVar8 + 0xd) & 1) != 0) &&
           (((*(int *)(lVar3 + 0x10) != 0 && (*(int *)(lVar3 + 0x10) == *piVar8)) ||
            ((((((((*(short *)(lVar3 + 0x14) != 0 || *(short *)(lVar3 + 0x16) != 0) ||
                  *(short *)(lVar3 + 0x18) != 0) || *(short *)(lVar3 + 0x1a) != 0) ||
                *(short *)(lVar3 + 0x1c) != 0) || *(short *)(lVar3 + 0x1e) != 0) ||
              *(short *)(lVar3 + 0x20) != 0) || *(short *)(lVar3 + 0x22) != 0 &&
             ((((*(long *)(lVar3 + 0x14) == *(long *)(piVar8 + 1) &&
                (uVar5 = *(undefined8 *)(piVar8 + 3),
                ((uint)uVar7 & 0xffff) == ((uint)uVar5 & 0xffff))) &&
               (((uint)((ulong)uVar7 >> 0x10) & 0xffff) == ((uint)((ulong)uVar5 >> 0x10) & 0xffff)))
              && ((((uint)((ulong)uVar7 >> 0x20) & 0xffff) ==
                   ((uint)((ulong)uVar5 >> 0x20) & 0xffff) &&
                  ((short)((ulong)uVar7 >> 0x30) == (short)((ulong)uVar5 >> 0x30))))))))))) {
          if (-iVar6 == iVar1) {
            return false;
          }
          if (*param_3 != 1) {
            return true;
          }
          plVar4 = *(long **)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 8) + 0x28) + 0x1fbU &
                             0xfffffffffffffff8);
          (**(code **)(*plVar4 + 0x20))(auStack_68,plVar4,lVar3 + 0x70);
          if ((*(int *)(lVar3 + 0x10) == 0) || (*(int *)(lVar3 + 0x10) != local_58)) {
            if (((*(short *)(lVar3 + 0x14) == 0) &&
                (((*(short *)(lVar3 + 0x16) == 0 && (*(short *)(lVar3 + 0x18) == 0)) &&
                 (*(short *)(lVar3 + 0x1a) == 0)))) &&
               ((((*(short *)(lVar3 + 0x1c) == 0 && (*(short *)(lVar3 + 0x1e) == 0)) &&
                 (*(short *)(lVar3 + 0x20) == 0)) && (*(short *)(lVar3 + 0x22) == 0)))) {
              bVar2 = false;
            }
            else {
              bVar2 = false;
              if (((*(long *)(lVar3 + 0x14) == local_54) &&
                  (uVar7 = *(undefined8 *)(lVar3 + 0x1c),
                  ((uint)uVar7 & 0xffff) == ((uint)local_4c & 0xffff))) &&
                 ((((uint)((ulong)uVar7 >> 0x10) & 0xffff) ==
                   ((uint)((ulong)local_4c >> 0x10) & 0xffff) &&
                  (((uint)((ulong)uVar7 >> 0x20) & 0xffff) ==
                   ((uint)((ulong)local_4c >> 0x20) & 0xffff))))) {
                bVar2 = (short)((ulong)uVar7 >> 0x30) == (short)((ulong)local_4c >> 0x30);
              }
            }
          }
          else {
            bVar2 = true;
          }
          FUN_0121c4d4(auStack_40);
          FUN_0121c4d4(auStack_68);
          return bVar2;
        }
        iVar6 = iVar6 + 1;
        piVar8 = piVar8 + -0x16;
      } while (iVar6 != 1);
    }
  }
  return false;
}

