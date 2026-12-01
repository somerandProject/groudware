// rea decompile_all
// name: FUN_00aef63c
// address: 0xaef63c
// body: available
// range: 0xaef63c-0xaefb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aef63c(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined4 *local_1d0;
  int local_1c8;
  long *local_1c0;
  int local_1b8;
  undefined1 local_1b4;
  undefined2 uStack_1b3;
  undefined1 local_1b1;
  undefined4 local_1b0;
  undefined7 local_1ac;
  undefined1 uStack_1a5;
  undefined7 uStack_1a4;
  undefined1 local_19d;
  undefined7 local_19c;
  undefined1 uStack_195;
  undefined7 uStack_194;
  undefined1 local_18d;
  long *local_188;
  long *local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined8 *local_170;
  undefined8 local_168;
  long *local_160;
  int iStack_158;
  undefined4 uStack_154;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined4 local_148;
  undefined3 uStack_144;
  undefined1 local_141;
  undefined7 local_140;
  undefined1 uStack_139;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 local_130;
  undefined1 uStack_129;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 local_120;
  undefined1 uStack_119;
  undefined7 uStack_118;
  undefined1 local_111;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined4 local_e8;
  undefined7 uStack_e4;
  undefined1 local_dd;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [12];
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  long *local_50;
  int *local_48;
  
  if (*(long *)(param_2 + 0x658) == 0) {
    *param_1 = 0;
  }
  else {
    FUN_00e85770(&local_48);
    if (local_48 == (int *)0x0) {
      *param_1 = 0;
    }
    else {
      local_1b8 = local_48[0x1c];
      plVar4 = *(long **)(*(long *)(param_2 + 0x308) + 0x58);
      iStack_158 = *(undefined4 *)(*(long *)(param_2 + 0x308) + 0x60);
      local_160 = (long *)&DAT_002bc31a;
      if (plVar4 != (long *)0x0) {
        local_160 = plVar4;
      }
      local_1c0 = (long *)&DAT_002bc31a;
      if (*(long **)(local_48 + 0x1a) != (long *)0x0) {
        local_1c0 = *(long **)(local_48 + 0x1a);
      }
                    /* try { // try from 00aef6b4 to 00aef6c3 has its CatchHandler @ 00aefbc4 */
      FUN_00af0c54(&local_50,&local_160,local_48 + 2,&local_1c0);
      *(undefined4 *)(local_50 + 7) = 1;
                    /* try { // try from 00aef6d0 to 00aef6d3 has its CatchHandler @ 00aefbcc */
      FUN_0096db5c();
      plVar4 = local_50;
                    /* try { // try from 00aef6d8 to 00aef6e7 has its CatchHandler @ 00aefbf8 */
      lVar5 = FUN_012374b4();
      plVar4[8] = lVar5;
      FUN_0096db5c(plVar4);
      plVar4 = local_50;
      local_160 = (long *)0x2c629b;
      iStack_158 = 5;
                    /* try { // try from 00aef700 to 00aef70b has its CatchHandler @ 00aefbc0 */
      FUN_0121c414(auStack_60,&local_160);
      local_70 = (undefined1 *)((long)&uStack_68 + 4);
      uStack_68 = 0;
                    /* try { // try from 00aef724 to 00aef72f has its CatchHandler @ 00aefbb8 */
      FUN_00e9548c(&local_178,local_48 + 2,&local_70);
      local_160 = (long *)&DAT_002bc31a;
      if ((long *)CONCAT44(uStack_174,local_178) != (long *)0x0) {
        local_160 = (long *)CONCAT44(uStack_174,local_178);
      }
      iStack_158 = local_170._0_4_;
                    /* try { // try from 00aef748 to 00aef753 has its CatchHandler @ 00aefbb0 */
      FUN_0121d03c(auStack_60,&local_160);
      local_1c0 = (long *)&local_1b4;
      local_1b8 = 0;
      local_1b4 = 0;
      FUN_0121c688(&local_1c0,auStack_60);
      local_160 = (long *)&DAT_002bc31a;
      if (local_1c0 != (long *)0x0) {
        local_160 = local_1c0;
      }
      iStack_158 = local_1b8;
                    /* try { // try from 00aef790 to 00aef79f has its CatchHandler @ 00aefbd0 */
      FUN_0121cc9c(plVar4 + 9,&local_160);
      FUN_0096db5c(plVar4);
      FUN_0121c4d4(&local_1c0);
      FUN_0121c4d4(&local_178);
      FUN_0121c4d4(&local_70);
      FUN_0121c4d4(auStack_60);
      if (*local_48 == 2) {
        if (local_48[0x1c] != 0) {
          local_149 = 1;
          local_141 = 1;
          local_131 = 1;
          local_121 = 1;
          local_111 = 1;
          local_e9 = 1;
          local_dd = 1;
          local_e8 = 0;
          uStack_e4 = 0x10001000000;
          local_98 = local_8c;
          local_160 = (long *)0x0;
          iStack_158 = 0;
          uStack_154 = 0;
          uStack_150 = 0;
          local_148 = 0;
          uStack_144 = 0;
          local_140 = 0;
          uStack_139 = 0;
          uStack_138 = 0;
          local_130 = 0;
          uStack_129 = 0;
          uStack_128 = 0;
          local_120 = 0;
          uStack_119 = 0;
          uStack_118 = 0;
          uStack_f0 = 0;
          uStack_108 = 0;
          local_110 = 0;
          uStack_f8 = 0;
          local_f1 = 0;
          uStack_100 = 0;
          uStack_d0 = 0;
          local_d8 = 0;
          uStack_c0 = 0;
          local_c8 = 0;
          uStack_b0 = 0;
          local_b8 = 0;
          uStack_a0 = 0;
          local_a8 = 0;
          local_88 = local_7c;
          local_90 = 0;
          local_8c[0] = 0;
          local_80 = 0;
          local_7c[0] = 0;
                    /* try { // try from 00aef880 to 00aef88b has its CatchHandler @ 00aefb84 */
          FUN_0121c350(&uStack_100,*(long *)(param_2 + 0x308) + 0x58,0,0x7fffffff);
          local_e9 = 0;
          local_178 = 0;
          local_170 = (undefined8 *)0x0;
          local_168 = 0;
                    /* try { // try from 00aef898 to 00aef89b has its CatchHandler @ 00aefb7c */
          plVar4 = (long *)FUN_00bb8570();
          local_1ac = 0;
          uStack_1a5 = 0;
          uStack_1a4 = 0;
          local_19c = 0;
          local_1b1 = 1;
          local_1b0 = 1;
          local_19d = 1;
          local_18d = 1;
          uStack_195 = 0;
          uStack_194 = 0;
          local_188 = (long *)0x0;
          local_180 = (long *)0x0;
          local_1c0 = (long *)&DAT_100000000000000;
          local_1b8 = 0;
          local_1b4 = 0;
          uStack_1b3 = 0;
                    /* try { // try from 00aef8e0 to 00aef8ef has its CatchHandler @ 00aefb6c */
          (**(code **)(*plVar4 + 0x10))(plVar4,&local_178,&local_160,&local_1c0);
          plVar4 = local_180;
          if (local_180 != (long *)0x0) {
            if ((int)local_180[0x14] - 1U < 2) {
                    /* try { // try from 00aef908 to 00aef90f has its CatchHandler @ 00aefb54 */
              FUN_0096ea60(local_180);
            }
            iVar2 = *(int *)((long)plVar4 + 0xa4);
            iVar1 = iVar2 + -1;
            *(int *)((long)plVar4 + 0xa4) = iVar1;
            if (iVar1 == 0 || iVar2 < 1) {
              (**(code **)(*plVar4 + 8))(plVar4);
            }
          }
          plVar4 = local_188;
          if (local_188 != (long *)0x0) {
            if ((int)local_188[0x14] - 1U < 2) {
                    /* try { // try from 00aef948 to 00aef94f has its CatchHandler @ 00aefb50 */
              FUN_0096ea60(local_188);
            }
            iVar2 = *(int *)((long)plVar4 + 0xa4);
            iVar1 = iVar2 + -1;
            *(int *)((long)plVar4 + 0xa4) = iVar1;
            if (iVar1 == 0 || iVar2 < 1) {
              (**(code **)(*plVar4 + 8))(plVar4);
            }
          }
          if ((int)local_168 == 1) {
            plVar4 = (long *)*local_170;
            if (plVar4 == (long *)0x0) {
              local_1c0 = (long *)0x0;
            }
            else {
              *(int *)((long)plVar4 + 0xa4) = *(int *)((long)plVar4 + 0xa4) + 1;
              local_1c0 = plVar4;
            }
            local_1c8 = local_48[0x1c];
            local_1d0 = &DAT_002bc31a;
            if (*(undefined4 **)(local_48 + 0x1a) != (undefined4 *)0x0) {
              local_1d0 = *(undefined4 **)(local_48 + 0x1a);
            }
                    /* try { // try from 00aefa10 to 00aefa37 has its CatchHandler @ 00aefb8c */
            FUN_0097d638(plVar4,&local_1d0);
            iVar2 = FUN_0097dd24(plVar4);
            if (iVar2 != 2) {
              FUN_0097da30(plVar4);
            }
            plVar3 = (long *)FUN_00bb8570();
            *(int *)((long)plVar4 + 0xa4) = *(int *)((long)plVar4 + 0xa4) + 1;
                    /* try { // try from 00aefa50 to 00aefa57 has its CatchHandler @ 00aefb5c */
            (**(code **)(*plVar3 + 0x20))(plVar3,plVar4);
            if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00aefa68 to 00aefa6f has its CatchHandler @ 00aefb4c */
              FUN_0096ea60(plVar4);
            }
            iVar2 = *(int *)((long)plVar4 + 0xa4);
            iVar1 = iVar2 + -1;
            *(int *)((long)plVar4 + 0xa4) = iVar1;
            if (iVar1 == 0 || iVar2 < 1) {
              (**(code **)(*plVar4 + 8))(plVar4);
            }
            plVar4 = local_1c0;
            if (local_1c0 != (long *)0x0) {
              if ((int)local_1c0[0x14] - 1U < 2) {
                    /* try { // try from 00aefaa8 to 00aefaaf has its CatchHandler @ 00aefb48 */
                FUN_0096ea60(local_1c0);
              }
              iVar2 = *(int *)((long)plVar4 + 0xa4);
              iVar1 = iVar2 + -1;
              *(int *)((long)plVar4 + 0xa4) = iVar1;
              if (iVar1 == 0 || iVar2 < 1) {
                (**(code **)(*plVar4 + 8))(plVar4);
              }
            }
          }
          FUN_00777e34(&local_170);
          FUN_006b0e70(&local_160);
        }
        *param_1 = 0;
        if (local_50 != (long *)0x0) {
          if ((int)local_50[0x14] - 1U < 2) {
                    /* try { // try from 00aefb00 to 00aefb07 has its CatchHandler @ 00aefb58 */
            FUN_0096ea60(local_50);
          }
          iVar2 = *(int *)((long)local_50 + 0xa4);
          iVar1 = iVar2 + -1;
          *(int *)((long)local_50 + 0xa4) = iVar1;
          if (iVar1 == 0 || iVar2 < 1) {
            (**(code **)(*local_50 + 8))(local_50);
          }
        }
      }
      else {
        local_1c0 = (long *)&DAT_002bc31a;
        if (*(long **)(local_48 + 0x12) != (long *)0x0) {
          local_1c0 = *(long **)(local_48 + 0x12);
        }
        local_1b8 = local_48[0x14];
        local_160 = (long *)&DAT_002a1d07;
        iStack_158 = 4;
        uStack_154 = 0;
                    /* try { // try from 00aef9d8 to 00aef9e3 has its CatchHandler @ 00aefbcc */
        FUN_006b67d8(local_50,&local_160,&local_1c0);
        *param_1 = local_50;
      }
    }
    FUN_00aefc14(&local_48);
  }
  return;
}

