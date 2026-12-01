// rea decompile_all
// name: FUN_0119bca8
// address: 0x119bca8
// body: available
// range: 0x119bca8-0x119c0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119bca8(char *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  char cVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 local_f0;
  undefined8 local_e8;
  ushort local_e0;
  byte local_de;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ushort local_58;
  long local_50;
  long lStack_48;
  
  uVar1 = *(uint *)(param_2 + 1);
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_de = 0xff;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_58 = 0;
  if (0 < (int)uVar1) {
    pcVar14 = (char *)*param_2;
    cVar15 = *pcVar14;
    *(uint *)(param_2 + 1) = uVar1 - 1;
    *param_2 = (long)(pcVar14 + 1);
    if (cVar15 == '\x01') {
      lStack_48 = param_2[1];
      local_50 = *param_2;
                    /* try { // try from 0119bf04 to 0119c09f has its CatchHandler @ 0119c0d4 */
      uVar5 = FUN_011a0730(&local_f0,&local_50,param_2);
joined_r0x0119bf10:
      if ((uVar5 & 1) != 0) {
LAB_0119bf14:
        lStack_48 = param_2[1];
        local_50 = *param_2;
        uVar5 = FUN_011a0730(&local_a8,&local_50,param_2);
        if ((uVar5 & 1) != 0) {
          lStack_48 = param_2[1];
          local_50 = *param_2;
          uVar5 = FUN_011a0730(&local_98,&local_50,param_2);
          if ((uVar5 & 1) != 0) {
            lStack_48 = param_2[1];
            local_50 = *param_2;
            uVar5 = FUN_011a0730(&local_88,&local_50,param_2);
            if ((uVar5 & 1) != 0) {
              lStack_48 = param_2[1];
              local_50 = *param_2;
              uVar5 = FUN_011a0730(&local_78,&local_50,param_2);
              if ((uVar5 & 1) != 0) {
                lStack_48 = param_2[1];
                local_50 = *param_2;
                uVar5 = FUN_011a0730(&local_68,&local_50,param_2);
                if ((uVar5 & 1) != 0) {
                  goto LAB_0119bda8;
                }
              }
            }
          }
        }
      }
    }
    else if (cVar15 == '\x02') {
      if (2 < uVar1) {
        local_e0 = *(ushort *)(pcVar14 + 1) >> 8 | *(ushort *)(pcVar14 + 1) << 8;
        *(uint *)(param_2 + 1) = uVar1 - 3;
        *param_2 = (long)(pcVar14 + 3);
        if (uVar1 - 3 != 0) {
          local_de = pcVar14[3];
          *(uint *)(param_2 + 1) = uVar1 - 4;
          *param_2 = (long)(pcVar14 + 4);
          if (local_de - 1 < 2) {
            lStack_48 = param_2[1];
            local_50 = *param_2;
            uVar5 = FUN_011a0730(&local_d8,&local_50,param_2);
            if ((uVar5 & 1) != 0) {
              if (local_de != 2) goto LAB_0119bf14;
              lStack_48 = param_2[1];
              local_50 = *param_2;
              uVar5 = FUN_011a0730(&local_c8,&local_50,param_2);
              if ((uVar5 & 1) != 0) {
                lStack_48 = param_2[1];
                local_50 = *param_2;
                uVar5 = FUN_011a0730(&local_b8,&local_50,param_2);
                goto joined_r0x0119bf10;
              }
            }
          }
        }
      }
    }
    else if ((cVar15 == '\x03') && (2 < uVar1)) {
      uStack_a0._0_4_ = 0;
      local_a8 = 0;
      local_b8 = 0;
      local_c8 = 0;
      local_58 = *(ushort *)(pcVar14 + 1) >> 8 | *(ushort *)(pcVar14 + 1) << 8;
      local_d8 = 0;
      local_e0 = 0;
      local_f0 = 0;
      local_de = 0xff;
      local_e8 = 0;
      *(uint *)(param_2 + 1) = uVar1 - 3;
      uStack_d0 = 0;
      uStack_c0 = 0;
      cVar15 = '\x03';
      uStack_b0 = 0;
      *param_2 = (long)(pcVar14 + 3);
LAB_0119bda8:
      uVar25 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = local_e8;
      uVar17 = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = uStack_d0;
      *param_1 = cVar15;
      uVar16 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = local_f0;
      uVar3 = *(ushort *)(param_1 + 0x18);
      uVar18 = *(undefined8 *)(param_1 + 0x38);
      *(ushort *)(param_1 + 0x18) = local_e0;
      bVar2 = param_1[0x1a];
      uVar13 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(param_1 + 0x20) = local_d8;
      uVar12 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x30) = local_c8;
      uVar11 = *(undefined8 *)(param_1 + 0x40);
      uVar19 = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x40) = local_b8;
      uVar10 = *(undefined8 *)(param_1 + 0x50);
      *(undefined8 *)(param_1 + 0x50) = local_a8;
      uVar20 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x48) = uStack_b0;
      uVar21 = *(undefined8 *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x58) = (undefined4)uStack_a0;
      *(undefined4 *)(param_1 + 0x5c) = uStack_a0._4_4_;
      uVar6 = *(undefined8 *)(param_1 + 0x60);
      uVar7 = *(undefined8 *)(param_1 + 0x70);
      *(undefined8 *)(param_1 + 0x68) = uStack_90;
      *(undefined8 *)(param_1 + 0x70) = local_88;
      uVar22 = *(undefined8 *)(param_1 + 0x78);
      uVar8 = *(undefined8 *)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x78) = uStack_80;
      *(undefined8 *)(param_1 + 0x80) = local_78;
      uVar23 = *(undefined8 *)(param_1 + 0x88);
      uVar9 = *(undefined8 *)(param_1 + 0x90);
      *(undefined8 *)(param_1 + 0x88) = uStack_70;
      *(undefined8 *)(param_1 + 0x90) = local_68;
      uVar24 = *(undefined8 *)(param_1 + 0x98);
      uVar4 = *(ushort *)(param_1 + 0xa0);
      param_1[0x1a] = local_de;
      *(undefined8 *)(param_1 + 0x38) = uStack_c0;
      *(undefined8 *)(param_1 + 0x60) = local_98;
      *(undefined8 *)(param_1 + 0x98) = uStack_60;
      *(ushort *)(param_1 + 0xa0) = local_58;
      local_f0 = uVar16;
      local_e8 = uVar25;
      local_e0 = uVar3;
      local_de = bVar2;
      local_d8 = uVar13;
      uStack_d0 = uVar17;
      local_c8 = uVar12;
      uStack_c0 = uVar18;
      local_b8 = uVar11;
      uStack_b0 = uVar19;
      local_a8 = uVar10;
      uStack_a0 = uVar20;
      local_98 = uVar6;
      uStack_90 = uVar21;
      local_88 = uVar7;
      uStack_80 = uVar22;
      local_78 = uVar8;
      uStack_70 = uVar23;
      local_68 = uVar9;
      uStack_60 = uVar24;
      local_58 = uVar4;
      if (param_3 == (long *)0x0) {
        uVar6 = 1;
      }
      else {
        *(int *)(param_3 + 1) = (int)param_2[1];
        uVar6 = 1;
        *param_3 = *param_2;
      }
      goto LAB_0119c0a8;
    }
  }
  uVar6 = 0;
LAB_0119c0a8:
  FUN_0118ab54(&local_f0);
  return uVar6;
}

