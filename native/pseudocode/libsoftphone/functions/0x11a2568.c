// rea decompile_all
// name: FUN_011a2568
// address: 0x11a2568
// body: available
// range: 0x11a2568-0x11a2757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011a2568(undefined4 *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long local_150;
  undefined8 uStack_148;
  long local_140;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined2 local_12c;
  undefined1 auStack_12a [34];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined2 local_e3;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined4 local_58;
  long local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  local_140 = *param_2;
  iStack_138 = (int)param_2[1];
  local_130 = *param_1;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_44 = uStack_134;
  local_12c = 0;
  local_e8 = 0;
  local_e3 = (ushort)(byte)local_e3;
                    /* try { // try from 011a25d4 to 011a2727 has its CatchHandler @ 011a2758 */
  local_50 = local_140;
  iStack_48 = iStack_138;
  uVar6 = FUN_01199c80((ulong)&local_130 | 4,local_130,&local_50,&local_140);
  lVar7 = local_140;
  if ((uVar6 & 1) != 0) {
    iVar5 = iStack_138 + -0x20;
    if (0x1f < iStack_138) {
      local_60 = (ulong)&local_130 | 6;
      local_58 = 0x20;
      local_50 = local_140;
      _iStack_48 = CONCAT44(uStack_44,iStack_138);
      FUN_0070e68c(&local_60,&local_50);
      local_140 = lVar7 + 0x20;
      iStack_138 = iVar5;
      local_50 = local_140;
      iStack_48 = iVar5;
      uVar6 = FUN_011a309c(&local_108,&local_50,&local_140);
      if ((uVar6 & 1) != 0) {
        iStack_48 = iStack_138;
        local_50 = local_140;
        uVar6 = FUN_0119b218(&local_e4,&local_50,&local_140);
        if ((uVar6 & 1) != 0) {
          iStack_48 = iStack_138;
          local_50 = local_140;
          uVar6 = FUN_01199e18((long)&local_e3 + 1,&local_50,&local_140);
          if ((uVar6 & 1) != 0) {
            uStack_148 = CONCAT44(uStack_134,iStack_138);
            local_150 = local_140;
            uVar6 = FUN_0119d890(&local_e0,&local_150);
            if ((uVar6 & 1) != 0) {
              lVar7 = 0x25;
              uVar1 = *param_1;
              uVar3 = *(undefined2 *)(param_1 + 1);
              *param_1 = local_130;
              *(undefined2 *)(param_1 + 1) = local_12c;
              do {
                uVar2 = *(undefined1 *)((long)param_1 + lVar7);
                *(undefined1 *)((long)param_1 + lVar7) = auStack_12a[lVar7 + -6];
                auStack_12a[lVar7 + -6] = uVar2;
                lVar7 = lVar7 + -1;
              } while (lVar7 != 5);
              local_130 = uVar1;
              local_12c = uVar3;
              FUN_011a374c(param_1 + 10,&local_108);
              uVar2 = *(undefined1 *)(param_1 + 0x13);
              uVar4 = *(ushort *)((long)param_1 + 0x4d);
              *(undefined1 *)(param_1 + 0x13) = local_e4;
              *(ushort *)((long)param_1 + 0x4d) = local_e3;
              local_e4 = uVar2;
              local_e3 = uVar4;
              FUN_0119dd00(param_1 + 0x14,&local_e0);
              uVar8 = 1;
              goto LAB_011a2734;
            }
          }
        }
      }
    }
  }
  uVar8 = 0;
LAB_011a2734:
  FUN_0118ba74(&local_e0);
  return uVar8;
}

