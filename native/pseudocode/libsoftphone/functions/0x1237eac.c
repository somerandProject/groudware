// rea decompile_all
// name: FUN_01237eac
// address: 0x1237eac
// body: available
// range: 0x1237eac-0x1238037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01237eac(short *param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  ulong uVar10;
  ushort *puVar11;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 *local_40;
  undefined8 uStack_38;
  
  local_68 = (undefined1 *)((long)&uStack_60 + 4);
  uStack_60 = 0;
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  local_58 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_4c = 0;
  uStack_4a = 0;
  uStack_48 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  FUN_0121cd54(param_2,&local_68,0,0x7fffffff);
  *(ulong *)(param_2 + 0x18) = CONCAT26(uStack_4a,CONCAT24(uStack_4c,uStack_50));
  *(ulong *)(param_2 + 0x10) = CONCAT44(uStack_54,local_58);
  *(ulong *)(param_2 + 0x1e) = CONCAT26(uStack_44,CONCAT42(uStack_48,uStack_4a));
  FUN_0121cd54(param_2 + 0x28,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_68);
  if (*param_1 == 2) {
    uVar9 = (*(uint *)(param_1 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 2) & 0xff00ff) << 8;
    *(uint *)(param_2 + 0x10) = uVar9 >> 0x10 | uVar9 << 0x10;
    *(ushort *)(param_2 + 0x24) = (ushort)param_1[1] >> 8 | param_1[1] << 8;
  }
  else if (*param_1 == 10) {
    uVar1 = param_1[6];
    uVar2 = param_1[1];
    uVar3 = param_1[5];
    uVar4 = param_1[7];
    uVar5 = param_1[8];
    uVar6 = param_1[9];
    uVar7 = param_1[10];
    uVar8 = param_1[0xb];
    puVar11 = (ushort *)(param_2 + 0x14);
    *puVar11 = (ushort)param_1[4] >> 8 | param_1[4] << 8;
    *(ushort *)(param_2 + 0x24) = uVar2 >> 8 | uVar2 << 8;
    *(ushort *)(param_2 + 0x18) = uVar1 >> 8 | uVar1 << 8;
    *(ushort *)(param_2 + 0x16) = uVar3 >> 8 | uVar3 << 8;
    *(ushort *)(param_2 + 0x1a) = uVar4 >> 8 | uVar4 << 8;
    *(ushort *)(param_2 + 0x1c) = uVar5 >> 8 | uVar5 << 8;
    *(ushort *)(param_2 + 0x1e) = uVar6 >> 8 | uVar6 << 8;
    *(ushort *)(param_2 + 0x20) = uVar7 >> 8 | uVar7 << 8;
    *(ushort *)(param_2 + 0x22) = uVar8 >> 8 | uVar8 << 8;
    uVar10 = FUN_010a46dc(puVar11,param_2 + 0x10);
    if ((uVar10 & 1) != 0) {
      *(undefined8 *)(param_2 + 0x1c) = 0;
      puVar11[0] = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
    }
  }
  return param_2;
}

