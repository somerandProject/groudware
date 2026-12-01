// rea decompile_all
// name: FUN_00c900a8
// address: 0xc900a8
// body: available
// range: 0xc900a8-0xc905f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c900a8(long *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 **ppuVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined4 *local_140;
  int local_138;
  char *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  int local_118;
  char *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  int local_f8;
  undefined4 *local_f0;
  int local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  int local_c8;
  undefined4 *local_c0;
  int local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined4 *local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  int local_80;
  undefined4 *local_78;
  int iStack_70;
  undefined4 uStack_6c;
  
  local_b0 = local_a4;
  local_a8 = 0;
  local_a4[0] = 0;
  uVar11 = *(uint *)(param_2 + 0x28);
                    /* try { // try from 00c900f8 to 00c900ff has its CatchHandler @ 00c90618 */
  (**(code **)(**(long **)(param_2 + 0x38) + 0x18))
            (*(long **)(param_2 + 0x38),&local_b0,*(undefined4 *)(param_2 + 0x30));
                    /* try { // try from 00c90104 to 00c90113 has its CatchHandler @ 00c90610 */
  FUN_0121c350(&local_c0,param_2 + 0x40,0,0x7fffffff);
  lVar10 = (long)local_b8;
  uVar2 = *(undefined4 *)(&DAT_002d563c + (ulong)uVar11 * 4);
  puVar1 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    puVar1 = local_c0;
  }
  iVar8 = local_b8 + 1;
  do {
    if (lVar10 == 0) {
      iVar8 = 0;
      break;
    }
    lVar9 = lVar10 + -1;
    lVar10 = lVar10 + -1;
    iVar8 = iVar8 + -1;
    uVar11 = (uint)*(byte *)((long)puVar1 + lVar9);
  } while ((uVar11 == 0x20) || (uVar11 - 9 < 5));
  uVar4 = FUN_0121d9a4(&local_c0,iVar8,0x7fffffff);
                    /* try { // try from 00c90184 to 00c90193 has its CatchHandler @ 00c90620 */
  FUN_0121cbc8(&local_c0,uVar4,0,0x7fffffff);
  if (*(int *)(param_2 + 8) == 0) {
    if (local_b8 == 0) goto LAB_00c90330;
                    /* try { // try from 00c90274 to 00c90287 has its CatchHandler @ 00c90620 */
    FUN_0121c350(&local_f0,&local_c0,0,0x7fffffff);
    local_78 = (undefined4 *)0x0;
    iStack_70 = 0;
    local_88 = &DAT_002bc31a;
    if (local_f0 != (undefined4 *)0x0) {
      local_88 = local_f0;
    }
    local_80 = local_e8;
                    /* try { // try from 00c902b0 to 00c902bb has its CatchHandler @ 00c905f8 */
    uVar5 = FUN_0121c2a8(&local_78,&local_88);
    if ((uVar5 & 1) != 0) {
      do {
        if (iStack_70 != 0) {
          iVar8 = (int)local_78 - (int)local_f0;
          if (((undefined4 *)((long)local_f0 + (long)local_e8) < local_78 || local_78 < local_f0) ||
              local_f0 == (undefined4 *)0x0) {
            iVar8 = -1;
          }
          if (iVar8 + iStack_70 < local_e8) {
            *(undefined1 *)((long)local_f0 + (long)(iVar8 + iStack_70)) = 0;
          }
          uStack_98 = CONCAT44(uStack_6c,iStack_70);
          local_a0 = local_78;
                    /* try { // try from 00c90304 to 00c90323 has its CatchHandler @ 00c90624 */
          (**(code **)(*param_1 + 0x20))(param_1,uVar2,&local_b0,&local_a0);
        }
        uVar5 = FUN_0121c2a8(&local_78,&local_88);
      } while ((uVar5 & 1) != 0);
    }
    ppuVar6 = &local_f0;
  }
  else {
    local_d8 = 9;
    local_e0 = "%{} [%{}]";
                    /* try { // try from 00c901b0 to 00c901c3 has its CatchHandler @ 00c9060c */
    FUN_0064e380(&local_d0,&local_e0,&local_c0,param_2);
    local_78 = (undefined4 *)0x0;
    iStack_70 = 0;
    local_88 = &DAT_002bc31a;
    if (local_d0 != (undefined4 *)0x0) {
      local_88 = local_d0;
    }
    local_80 = local_c8;
                    /* try { // try from 00c901ec to 00c901f7 has its CatchHandler @ 00c90608 */
    uVar5 = FUN_0121c2a8(&local_78,&local_88);
    if ((uVar5 & 1) != 0) {
      do {
        if (iStack_70 != 0) {
          iVar8 = (int)local_78 - (int)local_d0;
          if (((undefined4 *)((long)local_d0 + (long)local_c8) < local_78 || local_78 < local_d0) ||
              local_d0 == (undefined4 *)0x0) {
            iVar8 = -1;
          }
          if (iVar8 + iStack_70 < local_c8) {
            *(undefined1 *)((long)local_d0 + (long)(iVar8 + iStack_70)) = 0;
          }
          uStack_98 = CONCAT44(uStack_6c,iStack_70);
          local_a0 = local_78;
                    /* try { // try from 00c90240 to 00c9025f has its CatchHandler @ 00c90648 */
          (**(code **)(*param_1 + 0x20))(param_1,uVar2,&local_b0,&local_a0);
        }
        uVar5 = FUN_0121c2a8(&local_78,&local_88);
      } while ((uVar5 & 1) != 0);
    }
    ppuVar6 = &local_d0;
  }
  FUN_0121c4d4(ppuVar6);
LAB_00c90330:
  if (*(int *)(param_2 + 0x18) != 0) {
    local_110 = "Correlation Id: %{}";
    local_108 = 0x13;
                    /* try { // try from 00c90350 to 00c9035b has its CatchHandler @ 00c90604 */
    FUN_00c90684(&local_100,&local_110,param_2 + 0x10);
    local_78 = (undefined4 *)0x0;
    iStack_70 = 0;
    local_88 = &DAT_002bc31a;
    if (local_100 != (undefined4 *)0x0) {
      local_88 = local_100;
    }
    local_80 = local_f8;
                    /* try { // try from 00c90384 to 00c9038f has its CatchHandler @ 00c90600 */
    uVar5 = FUN_0121c2a8(&local_78,&local_88);
    if ((uVar5 & 1) != 0) {
      do {
        if (iStack_70 != 0) {
          iVar8 = (int)local_78 - (int)local_100;
          if (((undefined4 *)((long)local_100 + (long)local_f8) < local_78 || local_78 < local_100)
              || local_100 == (undefined4 *)0x0) {
            iVar8 = -1;
          }
          if (iVar8 + iStack_70 < local_f8) {
            *(undefined1 *)((long)local_100 + (long)(iVar8 + iStack_70)) = 0;
          }
          uStack_98 = CONCAT44(uStack_6c,iStack_70);
          local_a0 = local_78;
                    /* try { // try from 00c903d8 to 00c903f7 has its CatchHandler @ 00c9063c */
          (**(code **)(*param_1 + 0x20))(param_1,uVar2,&local_b0,&local_a0);
        }
        uVar5 = FUN_0121c2a8(&local_78,&local_88);
      } while ((uVar5 & 1) != 0);
    }
    FUN_0121c4d4(&local_100);
  }
  uVar11 = *(uint *)(param_2 + 0x58);
  if (uVar11 != 0) {
    uVar5 = 0;
    lVar10 = *(long *)(param_2 + 0x50);
    do {
      lVar9 = *(long *)(lVar10 + uVar5 * 8);
      local_130 = "%{}: %{}";
      local_128 = 8;
                    /* try { // try from 00c90450 to 00c9045b has its CatchHandler @ 00c90658 */
      FUN_00a1f09c(&local_120,&local_130,lVar9,lVar9 + 8);
      iVar8 = local_118;
      puVar1 = local_120;
      lVar9 = (long)local_118;
      local_78 = (undefined4 *)0x0;
      iStack_70 = 0;
      local_88 = &DAT_002bc31a;
      if (local_120 != (undefined4 *)0x0) {
        local_88 = local_120;
      }
      local_80 = local_118;
                    /* try { // try from 00c90484 to 00c9048f has its CatchHandler @ 00c90654 */
      uVar7 = FUN_0121c2a8(&local_78,&local_88);
      if ((uVar7 & 1) != 0) {
        do {
          if (iStack_70 != 0) {
            iVar3 = (int)local_78 - (int)puVar1;
            if (((undefined4 *)((long)puVar1 + lVar9) < local_78 || local_78 < puVar1) ||
                puVar1 == (undefined4 *)0x0) {
              iVar3 = -1;
            }
            if (iVar3 + iStack_70 < iVar8) {
              *(undefined1 *)((long)puVar1 + (long)(iVar3 + iStack_70)) = 0;
            }
            uStack_98 = CONCAT44(uStack_6c,iStack_70);
            local_a0 = local_78;
                    /* try { // try from 00c904d8 to 00c904f7 has its CatchHandler @ 00c90660 */
            (**(code **)(*param_1 + 0x20))(param_1,uVar2,&local_b0,&local_a0);
          }
          uVar7 = FUN_0121c2a8(&local_78,&local_88);
        } while ((uVar7 & 1) != 0);
      }
      FUN_0121c4d4(&local_120);
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar11);
  }
  if (*(int *)(param_2 + 0x68) != 0) {
                    /* try { // try from 00c90510 to 00c9051f has its CatchHandler @ 00c90620 */
    FUN_0121c350(&local_140,param_2 + 0x60,0,0x7fffffff);
    local_78 = (undefined4 *)0x0;
    iStack_70 = 0;
    local_88 = &DAT_002bc31a;
    if (local_140 != (undefined4 *)0x0) {
      local_88 = local_140;
    }
    local_80 = local_138;
                    /* try { // try from 00c90548 to 00c90553 has its CatchHandler @ 00c905fc */
    uVar5 = FUN_0121c2a8(&local_78,&local_88);
    if ((uVar5 & 1) != 0) {
      do {
        if (iStack_70 != 0) {
          iVar8 = (int)local_78 - (int)local_140;
          if (((undefined4 *)((long)local_140 + (long)local_138) < local_78 || local_78 < local_140)
              || local_140 == (undefined4 *)0x0) {
            iVar8 = -1;
          }
          if (iVar8 + iStack_70 < local_138) {
            *(undefined1 *)((long)local_140 + (long)(iVar8 + iStack_70)) = 0;
          }
          uStack_98 = CONCAT44(uStack_6c,iStack_70);
          local_a0 = local_78;
                    /* try { // try from 00c9059c to 00c905bb has its CatchHandler @ 00c90630 */
          (**(code **)(*param_1 + 0x20))(param_1,uVar2,&local_b0,&local_a0);
        }
        uVar5 = FUN_0121c2a8(&local_78,&local_88);
      } while ((uVar5 & 1) != 0);
    }
    FUN_0121c4d4(&local_140);
  }
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_b0);
  return;
}

