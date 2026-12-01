// rea decompile_all
// name: FUN_011dce44
// address: 0x11dce44
// body: available
// range: 0x11dce44-0x11dd39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011dce44(undefined4 *param_1,int param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long *plVar8;
  uint uVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 local_164;
  long local_160;
  long lStack_158;
  undefined4 local_148 [2];
  undefined4 local_140 [2];
  undefined8 local_138;
  undefined4 local_130 [2];
  undefined8 local_128;
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined4 local_100 [2];
  undefined8 local_f8;
  undefined4 local_f0 [12];
  long *local_c0;
  long lStack_b8;
  long *local_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  int local_a0 [2];
  int local_98 [2];
  int local_90 [2];
  int local_88 [2];
  long *local_80;
  undefined8 uStack_78;
  long *local_70;
  long lStack_68;
  long *local_60;
  undefined8 uStack_58;
  
  FUN_00da1410(local_148);
  if (param_2 == 6) {
    lStack_158 = param_3[1];
    local_160 = *param_3;
    local_60 = (long *)0x0;
    uStack_58 = 0;
                    /* try { // try from 011dce9c to 011dceb7 has its CatchHandler @ 011dd3d4 */
    uVar11 = FUN_0104b084(&local_60,6,&local_160);
    if ((uVar11 & 1) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_011e85bc(local_148,&local_60);
      uVar11 = uVar11 & 0xffffffff;
    }
    uVar9 = uStack_58._4_4_;
    lVar12 = (long)(int)uStack_58._4_4_;
    uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
    if (uVar9 != 0) {
      memset(local_60,0,lVar12 << 2);
    }
    if (local_60 != (long *)0x0) {
      operator_delete__(local_60);
    }
    if ((uVar11 & 1) == 0) goto LAB_011dd250;
LAB_011dd288:
    uVar1 = param_1[2];
    param_1[2] = local_140[0];
    uVar2 = param_1[6];
    param_1[6] = local_130[0];
    uVar3 = param_1[10];
    param_1[10] = local_120[0];
    uVar4 = *param_1;
    *param_1 = local_148[0];
    uVar15 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 4) = local_138;
    uVar16 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = local_128;
    uVar13 = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)(param_1 + 0xc) = local_118;
    uVar5 = param_1[0xe];
    param_1[0xe] = local_110[0];
    uVar17 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = local_108;
    uVar6 = param_1[0x12];
    param_1[0x12] = local_100[0];
    uVar14 = *(undefined8 *)(param_1 + 0x14);
    *(undefined8 *)(param_1 + 0x14) = local_f8;
    uVar7 = param_1[0x16];
    param_1[0x16] = local_f0[0];
    uVar18 = 1;
    local_148[0] = uVar4;
    local_140[0] = uVar1;
    local_138 = uVar15;
    local_130[0] = uVar2;
    local_128 = uVar16;
    local_120[0] = uVar3;
    local_118 = uVar13;
    local_110[0] = uVar5;
    local_108 = uVar17;
    local_100[0] = uVar6;
    local_f8 = uVar14;
    local_f0[0] = uVar7;
  }
  else {
    if (param_2 == 0x20000010) {
      local_164 = 0;
      uStack_58 = param_3[1];
      local_60 = (long *)*param_3;
                    /* try { // try from 011dceec to 011dcf57 has its CatchHandler @ 011dd3cc */
      uVar11 = FUN_0104b8f4(&local_164,2,&local_60,param_3);
      if ((uVar11 & 1) != 0) {
        lStack_b8 = param_3[1];
        local_c0 = (long *)*param_3;
        local_a0[0] = 0;
        uStack_58 = param_3[1];
        local_60 = (long *)*param_3;
        bVar10 = FUN_0104aa74(local_98,&local_60,&local_c0);
        if ((bVar10 & local_98[0] == 0x20000010) == 1) {
          uStack_58 = lStack_b8;
          local_60 = local_c0;
          uVar11 = FUN_0104aca8(local_a0,&local_60,&local_c0);
          if ((uVar11 & 1) != 0) {
            local_80 = (long *)0x0;
            uStack_78 = 0;
            local_90[0] = 0;
            local_b0 = local_c0;
            iStack_a8 = local_a0[0];
            lStack_68 = CONCAT44(uStack_a4,local_a0[0]);
            local_70 = local_c0;
            local_60 = local_c0;
                    /* try { // try from 011dcf80 to 011dcfdb has its CatchHandler @ 011dd39c */
            uStack_58 = lStack_68;
            uVar11 = FUN_0104aa74(local_88,&local_60,&local_70);
            if (((uVar11 & 1) == 0) || (local_88[0] != 6)) {
LAB_011dd03c:
              uVar11 = 0;
            }
            else {
              uStack_58 = lStack_68;
              local_60 = local_70;
              uVar11 = FUN_0104aca8(local_90,&local_60,&local_70);
              if ((uVar11 & 1) == 0) goto LAB_011dd03c;
              local_60 = local_70;
              uStack_58 = CONCAT44(uStack_58._4_4_,local_90[0]);
              uVar11 = FUN_0104b084(&local_80,local_88[0],&local_60);
              if ((uVar11 & 1) == 0) goto LAB_011dd03c;
              iStack_a8 = (int)lStack_68 - local_90[0];
              local_b0 = (long *)((long)local_70 + (long)local_90[0]);
              if (((int)uStack_78 != 6) ||
                 ((*local_80 != 0x200000001 || local_80[1] != 0x273d00000348) ||
                  local_80[2] != 0x100000001)) goto LAB_011dd03c;
              uStack_58 = CONCAT44(uStack_a4,iStack_a8);
                    /* try { // try from 011dd388 to 011dd393 has its CatchHandler @ 011dd39c */
              local_60 = local_b0;
              uVar11 = FUN_0104bdfc(local_140,2,&local_60,&local_b0);
              uVar11 = uVar11 & 0xffffffff;
            }
            uVar9 = uStack_78._4_4_;
            lVar12 = (long)(int)uStack_78._4_4_;
            uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
            if (uVar9 != 0) {
              memset(local_80,0,lVar12 << 2);
            }
            if (local_80 != (long *)0x0) {
              operator_delete__(local_80);
            }
            plVar8 = local_c0;
            if ((uVar11 & 1) != 0) {
              local_c0 = (long *)((ulong)local_c0 & 0xffffffff00000000);
              *(int *)(param_3 + 1) = (int)lStack_b8 - local_a0[0];
              *param_3 = (long)plVar8 + (long)local_a0[0];
              uStack_78 = param_3[1];
              local_80 = (long *)*param_3;
              uStack_58 = param_3[1];
              local_60 = (long *)*param_3;
                    /* try { // try from 011dd0a0 to 011dd233 has its CatchHandler @ 011dd3cc */
              bVar10 = FUN_0104aa74(&local_b0,&local_60,&local_80);
              if ((bVar10 & (int)local_b0 == 0x20000010) == 1) {
                uStack_58 = uStack_78;
                local_60 = local_80;
                uVar11 = FUN_0104aca8(&local_c0,&local_60,&local_80);
                if ((uVar11 & 1) != 0) {
                  local_70 = local_80;
                  lStack_68 = CONCAT44(lStack_68._4_4_,(int)local_c0);
                  uStack_58 = lStack_68;
                  local_60 = local_80;
                  uVar11 = FUN_0104bdfc(local_130,4,&local_60,&local_70);
                  if ((uVar11 & 1) != 0) {
                    uStack_58 = lStack_68;
                    local_60 = local_70;
                    uVar11 = FUN_0104bdfc(local_120,4,&local_60,&local_70);
                    if ((uVar11 & 1) != 0) {
                      local_b0 = (long *)((ulong)local_b0 & 0xffffffff00000000);
                      *(int *)(param_3 + 1) = (int)uStack_78 - (int)local_c0;
                      *param_3 = (long)local_80 + (long)(int)local_c0;
                      lStack_68 = param_3[1];
                      local_70 = (long *)*param_3;
                      uStack_58 = param_3[1];
                      local_60 = (long *)*param_3;
                      bVar10 = FUN_0104aa74(&local_80,&local_60,&local_70);
                      if ((bVar10 & (int)local_80 == 4) == 1) {
                        uStack_58 = lStack_68;
                        local_60 = local_70;
                        uVar11 = FUN_0104aca8(&local_b0,&local_60,&local_70);
                        if ((uVar11 & 1) != 0) {
                          local_60 = local_70;
                          uStack_58 = CONCAT44(uStack_58._4_4_,(int)local_b0);
                          FUN_00b1a8e4(local_110,&local_60);
                          *(int *)(param_3 + 1) = (int)lStack_68 - (int)local_b0;
                          *param_3 = (long)local_70 + (long)(int)local_b0;
                          uStack_58 = param_3[1];
                          local_60 = (long *)*param_3;
                          uVar11 = FUN_0104bdfc(local_100,2,&local_60,param_3);
                          if ((uVar11 & 1) != 0) {
                            uStack_58 = param_3[1];
                            local_60 = (long *)*param_3;
                            uVar11 = FUN_0104ba58(local_f0,2,&local_60,param_3);
                            if ((uVar11 & 1) != 0) goto LAB_011dd288;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (param_2 == 5) goto LAB_011dd288;
LAB_011dd250:
    uVar18 = 0;
  }
  FUN_00d8f63c(local_148);
  return uVar18;
}

