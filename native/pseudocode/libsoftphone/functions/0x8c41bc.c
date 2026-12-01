// rea decompile_all
// name: FUN_008c41bc
// address: 0x8c41bc
// body: available
// range: 0x8c41bc-0x8c4403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c41bc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  ulong *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  int iVar13;
  ulong *puVar14;
  uint *local_68;
  uint uStack_60;
  undefined4 uStack_5c;
  ulong local_58;
  uint *local_50;
  undefined8 local_48;
  
  local_50 = (uint *)0x0;
  local_48._0_4_ = 0;
  local_48._4_4_ = 0;
  iVar13 = *(int *)((undefined8 *)*param_2 + 1);
  if (iVar13 != 0) {
    lVar9 = (long)iVar13 * 0x40;
    puVar14 = *(ulong **)*param_2;
    while( true ) {
      lVar9 = lVar9 + -0x40;
      local_68 = (uint *)*puVar14;
      uStack_60 = (uint)puVar14[1];
      local_58 = (((ulong)local_68 >> 0x30) << 0x20 | ((ulong)uStack_60 & 0xffff) << 0x10 |
                 (ulong)(uStack_60 >> 0x10)) -
                 ((ulong)((uint)local_68 & 0xffff) << 0x20 |
                  ((ulong)local_68 >> 0x10 & 0xffff) << 0x10 | (ulong)local_68 >> 0x20 & 0xffff);
      if ((uint)local_48 == local_48._4_4_) {
                    /* try { // try from 008c4254 to 008c4263 has its CatchHandler @ 008c4408 */
        FUN_008c6088(&local_50,local_48._4_4_,0,&local_68);
      }
      else {
        puVar10 = (ulong *)(local_50 + (long)(int)(uint)local_48 * 6);
        local_48._0_4_ = (uint)local_48 + 1;
        puVar10[1] = CONCAT44(uStack_5c,uStack_60);
        *puVar10 = (ulong)local_68;
        puVar10[2] = local_58;
      }
      if (lVar9 == 0) break;
      puVar14 = puVar14 + 8;
    }
  }
                    /* try { // try from 008c42c0 to 008c42cf has its CatchHandler @ 008c4404 */
  local_68 = local_50;
  uStack_60 = (uint)local_48;
  FUN_008c659c(&local_68,&DAT_002ce244);
  uVar4 = local_48._4_4_;
  if ((uint)local_48 != 0) {
    uVar6 = (uint)((ulong)param_3 >> 0x10) & 0xffff;
    uVar8 = (uint)((ulong)param_3 >> 0x20) & 0xffff;
    uVar1 = (uint)param_3 & 0xffff;
    lVar9 = (long)(int)(uint)local_48 * 0x18;
    puVar11 = local_50;
    do {
      uVar2 = *puVar11 & 0xffff;
      iVar13 = 0x1000000;
      if (uVar2 < uVar1) {
        iVar13 = -0x1000000;
      }
      if (uVar2 == uVar1) {
        uVar2 = *puVar11 >> 0x10;
        iVar13 = 0x1000000;
        if ((ushort)puVar11[1] < uVar8) {
          iVar13 = -0x1000000;
        }
        iVar3 = 0;
        if (uVar8 != (ushort)puVar11[1]) {
          iVar3 = iVar13;
        }
        iVar13 = 0x1000000;
        if (uVar2 < uVar6) {
          iVar13 = -0x1000000;
        }
        if (uVar2 == uVar6) {
          iVar13 = iVar3;
        }
      }
      if (iVar13 < 0x1000000) {
        uVar2 = *(uint *)((long)puVar11 + 6) & 0xffff;
        bVar5 = uVar1 < uVar2;
        if ((uVar1 == uVar2) &&
           (uVar2 = *(uint *)((long)puVar11 + 6) >> 0x10, bVar5 = uVar6 < uVar2, uVar6 == uVar2)) {
          bVar5 = uVar8 != *(ushort *)((long)puVar11 + 10) &&
                  uVar8 < *(ushort *)((long)puVar11 + 10);
        }
        if (bVar5) {
          *(undefined8 *)((long)param_1 + 5) = 0;
          *param_1 = 0;
          puVar7 = (undefined8 *)((long)param_1 + 1U & 0xfffffffffffffffe);
          uVar12 = *(undefined8 *)puVar11;
          *(uint *)(puVar7 + 1) = puVar11[2];
          *puVar7 = uVar12;
          *(undefined1 *)((long)param_1 + 0xd) = 0;
          goto LAB_008c43c4;
        }
      }
      puVar11 = puVar11 + 6;
      lVar9 = lVar9 + -0x18;
    } while (lVar9 != 0);
  }
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  *(undefined1 *)((long)param_1 + 0xd) = 1;
LAB_008c43c4:
  lVar9 = (long)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar4 != 0) {
    memset(local_50,0,lVar9 * 0x18);
  }
  if (local_50 != (uint *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

